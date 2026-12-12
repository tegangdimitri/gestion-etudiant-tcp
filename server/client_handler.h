#ifndef CLIENT_HANDLER_H
#define CLIENT_HANDLER_H
/**
*@brief fonction du thread client
*@param arg pointeur vers le descripteur socket du client
*@return NULL, se deconnecte quaand le Clent envoie QUIT
*/
void *handle_client(void *arg);
#endif