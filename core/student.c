#include "student.h"
#include <string.h>
#include <stdio.h>
int student_parse(const char *line, Student *s) {
    char tmp[512]; strncpy(tmp, line, sizeof(tmp)-1); tmp[sizeof(tmp)-1]='\0';
    char *t = strtok(tmp, "|");
    if (!t) return -1; strncpy(s->matricule, t, sizeof(s->matricule)-1);
    t = strtok(NULL, "|"); if (!t) return -1; strncpy(s->nom, t, sizeof(s->nom)-1);
    t = strtok(NULL, "|"); if (!t) return -1; strncpy(s->prenom, t, sizeof(s->prenom)-1);
    t = strtok(NULL, "|"); if (!t) return -1; strncpy(s->filiere, t, sizeof(s->filiere)-1);
    t = strtok(NULL, "|"); if (!t) return -1; strncpy(s->niveau, t, sizeof(s->niveau)-1);
    t = strtok(NULL, "|"); if (!t) return -1; strncpy(s->date_naissance, t, sizeof(s->date_naissance)-1);
    s->matricule[11]='\0'; s->nom[39]='\0'; s->prenom[39]='\0';
    s->filiere[29]='\0'; s->niveau[9]='\0'; s->date_naissance[11]='\0';
    return 0;
}
int student_to_line(const Student *s, char *line, int size) {
    return snprintf(line, size, "%s|%s|%s|%s|%s|%s", s->matricule, s->nom, s->prenom, s->filiere, s->niveau, s->date_naissance);
}