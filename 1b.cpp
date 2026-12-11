
#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    cout << "\n===== ACTIVE CONNECTIONS =====\n";
    system("netstat");

    cout << "\n===== ALL CONNECTIONS AND LISTENING PORTS =====\n";
    system("netstat -a");

    cout << "\n===== NUMERICAL CONNECTION DETAILS =====\n";
    system("netstat -n");

    cout << "\n===== PROCESS ID =====\n";
    system("netstat -o");

    cout << "\n===== ETHERNET STATISTICS =====\n";
    system("netstat -e");

    cout << "\n===== IP ROUTING TABLE =====\n";
    system("netstat -r");

    cout << "\n===== IPV4 STATISTICS =====\n";
    system("netstat -s -p ip");

    cout << "\n===== TCP STATISTICS =====\n";
    system("netstat -s -p tcp");

    cout << "\n===== UDP STATISTICS =====\n";
    system("netstat -s -p udp");

    cout << "\n===== IPV6 STATISTICS =====\n";
    system("netstat -s -p ipv6");

    return 0;
}
