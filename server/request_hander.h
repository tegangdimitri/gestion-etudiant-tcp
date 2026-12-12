//Decoupe les commandes ADD/GET/DELETE/LIST/QUIT
 
#ifndef REQUEST_HANDLER_H
#define REQUEST_HANDLER_H

/**
 * @brief Traite une requete et prepare la reponse
 * @param req Requete recue, ex : "ADD|22A001|KAMGA|..."
 * @param resp Buffer ou ecrire la reponse, ex : "OK|Etudiant ajoute\n"
 * @param size Taille du buffer de reponse
 * @return 0 pour continuer, 1 si commande QUIT, le client doit etre deconnecte
 */
int handle_request(const char *req, char *resp, int size);

#endif