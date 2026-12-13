#ifndef CLIENT_TCP_H
#define CLIENT_TCP_H

int client_connect(const char *ip, int port);
int client_send(int sock, const char *msg, char *resp, int size);

#endif