#include "storage.h"
#include <string.h>
#include <stdio.h>
static Student db[1000];
static int nb = 0;
int storage_add(const Student *s) {
    for (int i = 0; i < nb; i++) if (strcmp(db[i].matricule, s->matricule) == 0) return -1;
    if (nb >= 1000) return -1;
    db[nb++] = *s;
    return 0;
}
int storage_get(const char *matricule, Student *out) {
    for (int i = 0; i < nb; i++) if (strcmp(db[i].matricule, matricule) == 0) { *out = db[i]; return 0; }
    return -1;
}
int storage_delete(const char *matricule) {
    for (int i = 0; i < nb; i++) if (strcmp(db[i].matricule, matricule) == 0) {
        for (int j = i; j < nb - 1; j++) db[j] = db[j+1];
        nb--; return 0;
    }
    return -1;
}
int storage_list(Student *tab, int max, int *count) {
    int n = nb < max ? nb : max;
    for (int i = 0; i < n; i++) tab[i] = db[i];
    *count = n;
    return 0;
}