#include "protocol.h"
#include "client_tcp.h"
#include <stdio.h>
#include <string.h>
#include <unistd.h>
int main() {
    int sock = client_connect("127.0.0.1", SERVER_PORT);
    if (sock < 0) { printf("Impossible de se connecter au serveur\n"); return 1; }
    printf("Connecte au serveur. Tapez ADD|... / GET|... / LIST / QUIT\n");
    char line[MAX_LINE];
    char resp[MAX_LINE];
    while (1) {
        printf("> ");
        if (!fgets(line, sizeof(line), stdin)) break;
        if (client_send(sock, line, resp, sizeof(resp)) != 0) break;
        printf("%s", resp);
        if (strncmp(line, "QUIT", 4) == 0) break;
    }
    close(sock);
    return 0;
}