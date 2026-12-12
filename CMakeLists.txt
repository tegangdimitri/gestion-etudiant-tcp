# CMakeLists.txt - Fichier d'integration du projet
# Auteur : Claude - Architecture / Integration
# Compilation : mkdir build && cd build && cmake .. && make
cmake_minimum_required(VERSION 3.10)
project(gestion_etudiants C)
set(CMAKE_C_STANDARD 11)
add_compile_options(-Wall -Wextra -O2)
include_directories(include core common client server)

find_package(Threads REQUIRED)

# Serveur 
add_executable(server
    server/main.c
    server/server.c
    server/client_handler.c
    server/request_handler.c
    core/student.c
    core/storage.c
    common/net_utils.c
)
target_link_libraries(server Threads::Threads)

# Client 
add_executable(client
    client/main_client.c
    client/client_tcp.c
    client/menu.c
    common/net_utils.c
)