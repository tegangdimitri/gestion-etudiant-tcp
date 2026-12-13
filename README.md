# Gestion Étudiant TCP

Application client-serveur en C pour la gestion des étudiants via le protocole TCP.
Projet réalisé en groupe dans le cadre du cours de Programmation Réseau.

## Équipe

- **Tegang Dimitri** - Client / Menu / Coordination Git
- **Samuel** - Serveur
- **Tonny** - Stockage / Core
- **Staicy** - Gestion des requêtes
- **Eyana** - Protocole / Communication
- **Claude** - Tests / Intégration

##  Fonctionnalités

- Ajouter un étudiant (ADD)
- Lister tous les étudiants (LIST)
- Rechercher un étudiant (SEARCH)
- Supprimer un étudiant (DELETE)
- Modifier un étudiant (UPDATE)
- Communication client-serveur en TCP
- Sauvegarde des données côté serveur

## Structure du projet

##  Compilation
# prerequis
- compilateur GCC
- CMake
- Système Linux 
# compilation
mkdir build
cd build
cmake ..
make
# Lancer le serveur
./server
# Lancer le client
./client

=== MENU GESTION ETUDIANT ===
1. Ajouter un étudiant
2. Lister les étudiants
3. Rechercher un étudiant
4. Supprimer un étudiant
5. Quitter