#include "server.h"
#include "protocol.h"
#include <stdio.h>
int main() {
    printf("Demarrage serveur...\n");
    return server_start(SERVER_PORT);
}