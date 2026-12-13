#include "request_hander.h"
#include "storage.h"
#include "student.h"
#include "protocol.h"
#include <string.h>
#include <stdio.h>
int handle_request(const char *req, char *resp, int size) {
    char tmp[MAX_LINE];
    strncpy(tmp, req, sizeof(tmp)-1); tmp[sizeof(tmp)-1]='\0';
    char *cmd = strtok(tmp, "|");
    if (!cmd) { snprintf(resp, size, "ERROR|E_BADCMD|Commande vide\n"); return 0; }
    if (strcmp(cmd, "ADD") == 0) {
        const char *rest = req + 4;
        Student s;
        if (student_parse(rest, &s) != 0) { snprintf(resp, size, "ERROR|E_BADARGS|Format ADD incorrect\n"); return 0; }
        if (storage_add(&s) != 0) { snprintf(resp, size, "ERROR|E_EXISTS|Matricule deja existe\n"); return 0; }
        snprintf(resp, size, "OK|Etudiant ajoute\n"); return 0;
    }
    if (strcmp(cmd, "GET") == 0) {
        char *mat = strtok(NULL, "|");
        Student s;
        if (!mat || storage_get(mat, &s) != 0) { snprintf(resp, size, "ERROR|E_NOTFOUND|Etudiant introuvable\n"); return 0; }
        char line[MAX_LINE]; student_to_line(&s, line, sizeof(line));
        snprintf(resp, size, "OK|%s\n", line); return 0;
    }
    if (strcmp(cmd, "DELETE") == 0) {
        char *mat = strtok(NULL, "|");
        if (!mat || storage_delete(mat) != 0) { snprintf(resp, size, "ERROR|E_NOTFOUND|Etudiant introuvable\n"); return 0; }
        snprintf(resp, size, "OK|Etudiant supprime\n"); return 0;
    }
    if (strcmp(cmd, "LIST") == 0) {
        Student tab[100]; int count = 0;
        storage_list(tab, 100, &count);
        snprintf(resp, size, "OK|%d\n", count); return 0;
    }
    if (strcmp(cmd, "QUIT") == 0) {
        snprintf(resp, size, "OK|Au revoir\n"); return 1;
    }
    snprintf(resp, size, "ERROR|E_BADCMD|Commande inconnue\n"); return 0;
}