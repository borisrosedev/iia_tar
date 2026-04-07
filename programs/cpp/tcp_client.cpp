#include <iostream>
#include <cstring>
#include <unistd.h>
#include <arpa/inet.h>

#define PORT 8080
#define BUFFER_SIZE 1024

int main()
{
    int sock = 0;
    struct sockaddr_in serv_addr;
    char buffer[BUFFER_SIZE] = {0};


    sock = socket(AF_INET, SOCK_STREAM, 0);

    if(sock < 0)
    {
        std::cout << "Error while trying to create the socket" << std::endl;
        return -1;
    }

    serv_addr.sin_family = AF_INET;
    serv_addr.sin_port = htons(PORT);


    inet_pton(AF_INET, "127.0.0.1", &serv_addr.sin_addr);


    if(connect(sock,
               (struct sockaddr*)&serv_addr,
               sizeof(serv_addr)) < 0)
    {
        std::cout << "failed connection" << std::endl;
        return -1;
    }

    std::cout << "connected to the server" << std::endl;


    const char* message = "Hello Server";

    send(sock,
         message,
         strlen(message),
         0);


    read(sock,
         buffer,
         BUFFER_SIZE);

    std::cout << "Reponse serveur : "
              << buffer
              << std::endl;


    close(sock);

    return 0;
}