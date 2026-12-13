
#include "server.h"
#include "protocol.h"
#include "client_handler.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <arpa/inet.h>
#include <pthread.h>
int server_start(int port) {
    int srv = socket(AF_INET, SOCK_STREAM, 0);
    struct sockaddr_in addr = {0};
    addr.sin_family = AF_INET;
    addr.sin_addr.s_addr = INADDR_ANY;
    addr.sin_port = htons(port);
    int opt = 1;
    setsockopt(srv, SOL_SOCKET, SO_REUSEADDR, &opt, sizeof(opt));
    if (bind(srv, (struct sockaddr*)&addr, sizeof(addr)) < 0) { perror("bind"); return -1; }
    if (listen(srv, 10) < 0) { perror("listen"); return -1; }
    printf("Serveur ecoute sur port %d\n", port);
    while (1) {
        int cli = accept(srv, NULL, NULL);
        if (cli < 0) continue;
        pthread_t th;
        int *p = malloc(sizeof(int)); *p = cli;
        pthread_create(&th, NULL, handle_client, p);
        pthread_detach(th);
    }
    return 0;
}
