#ifndef STORAGE_H
#define STORAGE_H

#include "student.h"

int storage_add(const Student *s);
int storage_get(const char *matricule, Student *out);
int storage_delete(const char *matricule);
int storage_list(Student *tab, int max, int *count);

#endif