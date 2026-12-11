
#include <iostream>
#include <cstring>
#include <unistd.h>
#include <arpa/inet.h>
using namespace std;

int main()
{
    int sockfd;
    char message[1024] = "Hello";
    struct sockaddr_in server;
    socklen_t len = sizeof(server);

    sockfd = socket(AF_INET, SOCK_DGRAM, 0);

    server.sin_family = AF_INET;
    server.sin_port = htons(8080);
    server.sin_addr.s_addr = inet_addr("127.0.0.1");

    sendto(sockfd, message, strlen(message) + 1, 0,
           (struct sockaddr *)&server, len);

    recvfrom(sockfd, message, sizeof(message), 0,
             (struct sockaddr *)&server, &len);

    cout << "Message from server: " << message << endl;

    close(sockfd);

    return 0;
}
