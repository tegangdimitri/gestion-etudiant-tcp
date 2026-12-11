#ifndef PROTOCOL_H
#define PROTOCOL_H
#define SERVER_PORT
8080
#define MAX_LINE
512
#define SEP
'|'
#define MAX_MATRICULE
13
/* 12 + '\0' */
#define MAX_NOM
41
#define MAX_FILIERE
31
#define MAX_NIVEAU
11
#define MAX_DATE
11
/* JJ/MM/AAAA */
#define E_BADCMD
"E_BADCMD"
#define E_BADARGS "E_BADARGS"
#define E_FIELD
"E_FIELD"
#define E_EXISTS
"E_EXISTS"
#define E_NOTFOUND "E_NOTFOUND"
#define E_FULL
"E_FULL"
#define E_IO
"E_IO"
#define E_TOOLONG "E_TOOLONG"
typedef struct {
char matricule[MAX_MATRICULE];
char nom[MAX_NOM];
char prenom[MAX_NOM];
char naissance[MAX_DATE];
char filiere[MAX_FILIERE];
char niveau[MAX_NIVEAU];
} Student;
#endif