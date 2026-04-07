#include <iostream>
#include <cstring>
#include <unistd.h>
#include <arpa/inet.h>

#define PORT 8080
#define BUFFER_SIZE 1024

int main() {
    int server_fd, client_socket;
    struct sockaddr_in address;
    int addrlen = sizeof(address);
    char buffer[BUFFER_SIZE] = {0};

    server_fd = socket(AF_INET, SOCK_STREAM, 0);

    if (server_fd == 0) {
        perror("Socket Error");
        exit(EXIT_FAILURE);
    }

    address.sin_family = AF_INET;
    address.sin_addr.s_addr = INADDR_ANY;
    address.sin_port = htons(PORT);


    if (bind(server_fd, (struct sockaddr*)&address, sizeof(address)) < 0) {
        perror("Error bind");
        exit(EXIT_FAILURE);
    }

    // 4. Listen
    if (listen(server_fd, 3) < 0) {
        perror("Error listen");
        exit(EXIT_FAILURE);
    }

    std::cout << "Server listening on port" << PORT << std::endl;

    client_socket = accept(server_fd, (struct sockaddr*)&address, (socklen_t*)&addrlen);

    if (client_socket < 0) {
        perror("Error accept");
        exit(EXIT_FAILURE);
    }

    std::cout << "Client connecté !" << std::endl;


    read(client_socket, buffer, BUFFER_SIZE);
    std::cout << "Message reçu : " << buffer << std::endl;


    const char* message = "Bonjour du serveur C++!";
    send(client_socket, message, strlen(message), 0);


    close(client_socket);
    close(server_fd);

    return 0;
}