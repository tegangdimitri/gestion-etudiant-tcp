#ifndef STUDENT_H
#define STUDENT_H

typedef struct {
    char matricule[12];
    char nom[40];
    char prenom[40];
    char filiere[30];
    char niveau[10];
    char date_naissance[12];
} Student;

int student_parse(const char *line, Student *s);
int student_to_line(const Student *s, char *line, int size);

#endif