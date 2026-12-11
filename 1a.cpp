
#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    cout << "\n===== HOST NAME =====\n";
    system("hostname");

    cout << "\n===== IP CONFIGURATION =====\n";
    system("ip addr");

    cout << "\n===== ROUTING TABLE / DEFAULT GATEWAY =====\n";
    system("ip route");

    cout << "\n===== PHYSICAL (MAC) ADDRESS =====\n";
    system("ip link");

    cout << "\n===== SUBNET MASK =====\n";
    system("ip -4 addr");

    cout << "\n===== DNS CONFIGURATION =====\n";
    system("cat /etc/resolv.conf");

    cout << "\n===== DNS CACHE INFORMATION =====\n";
    system("resolvectl statistics");

    return 0;
}
