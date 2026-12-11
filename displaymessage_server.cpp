
#include <iostream>
#include <cstring>
#include <unistd.h>
#include <arpa/inet.h>
using namespace std;

int main()
{
    int sockfd;
    char message[1024];
    struct sockaddr_in server, client;
    socklen_t len = sizeof(client);

    sockfd = socket(AF_INET, SOCK_DGRAM, 0);

    server.sin_family = AF_INET;
    server.sin_port = htons(8080);
    server.sin_addr.s_addr = INADDR_ANY;

    bind(sockfd, (struct sockaddr *)&server, sizeof(server));

    recvfrom(sockfd, message, sizeof(message), 0,
             (struct sockaddr *)&client, &len);

    cout << "Enter message: ";
    cin.getline(message, sizeof(message));

    sendto(sockfd, message, strlen(message) + 1, 0,
           (struct sockaddr *)&client, len);

    close(sockfd);

    return 0;
}
