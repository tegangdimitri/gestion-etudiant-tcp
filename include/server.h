
//Demarrage du serveur TCP multiclient

#ifndef SERVER_H
#define SERVER_H

/**
 * @brief Cree la socket
 * @param port Port d'ecoute
 * @return 0 si OK, -1 si erreur de bind/listen
 */
int server_start(int port);

#endif