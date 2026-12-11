
#include <iostream>
#include <fstream>
#include <cstring>
#include <unistd.h>
#include <arpa/inet.h>
using namespace std;

int main()
{
    int sockfd, newsockfd;
    char filename[100], buffer[1024];

    struct sockaddr_in server;

    sockfd = socket(AF_INET, SOCK_STREAM, 0);

    server.sin_family = AF_INET;
    server.sin_port = htons(8080);
    server.sin_addr.s_addr = INADDR_ANY;

    bind(sockfd, (struct sockaddr *)&server, sizeof(server));

    listen(sockfd, 5);

    cout << "Server waiting..." << endl;

    newsockfd = accept(sockfd, NULL, NULL);

    read(newsockfd, filename, sizeof(filename));

    ifstream file(filename);

    if (!file)
    {
        strcpy(buffer, "File not found");
        write(newsockfd, buffer, strlen(buffer));
    }
    else
    {
        while (file.getline(buffer, sizeof(buffer)))
        {
            write(newsockfd, buffer, strlen(buffer));
            write(newsockfd, "\n", 1);
        }

        file.close();
    }

    close(newsockfd);
    close(sockfd);

    return 0;
}
