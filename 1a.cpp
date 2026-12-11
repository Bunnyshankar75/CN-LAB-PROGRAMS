
#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    cout << "\n===== HOST NAME =====\n";
    system("hostname");

    cout << "\n===== IP CONFIGURATION =====\n";
    system("ipconfig");

    cout << "\n===== COMPLETE IP CONFIGURATION =====\n";
    system("ipconfig /all");

    cout << "\n===== DISPLAY DNS CACHE =====\n";
    system("ipconfig /displaydns");

    cout << "\n===== CLEAR DNS CACHE =====\n";
    system("ipconfig /flushdns");

    return 0;
}
