
#include <iostream>
#include <cstring>
#include <unistd.h>
#include <arpa/inet.h>
using namespace std;

int main()
{
    int sockfd;
    char filename[100], buffer[1024];

    struct sockaddr_in server;

    sockfd = socket(AF_INET, SOCK_STREAM, 0);

    server.sin_family = AF_INET;
    server.sin_port = htons(8080);
    server.sin_addr.s_addr = inet_addr("127.0.0.1");

    connect(sockfd, (struct sockaddr *)&server, sizeof(server));

    cout << "Enter filename: ";
    cin >> filename;

    write(sockfd, filename, strlen(filename) + 1);

    int n;

    while ((n = read(sockfd, buffer, sizeof(buffer))) > 0)
    {
        cout.write(buffer, n);
    }

    close(sockfd);

    return 0;
}
