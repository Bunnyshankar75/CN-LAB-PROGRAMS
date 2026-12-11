
#include <bits/stdc++.h>
using namespace std;

int main()
{
    cout << "\n--- TCP CONNECTIONS ---\n";
    system("netstat -at");

    cout << "\n--- LISTENING PORTS ---\n";
    system("netstat -tuln");

    cout << "\n--- ETHERNET STATISTICS ---\n";
    system("netstat -e");

    cout << "\n--- IP ROUTING TABLE ---\n";
    system("netstat -r");

    cout << "\n--- IP STATISTICS ---\n";
    system("netstat -s");

    cout << "\n--- TCP STATISTICS ---\n";
    system("netstat -st");

    cout << "\n--- NETWORK INTERFACE STATISTICS ---\n";
    system("netstat -i");

    return 0;
}
