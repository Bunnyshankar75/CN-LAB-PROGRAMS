
#include <iostream>
using namespace std;

int main()
{
    int p = 3, q = 11;
    int n = p * q;
    int phi = (p - 1) * (q - 1);

    int e = 3, d = 7;

    int msg, encrypted = 1, decrypted = 1;

    cout << "Enter message (number): ";
    cin >> msg;

    // Encryption
    for (int i = 0; i < e; i++)
        encrypted = (encrypted * msg) % n;

    cout << "Encrypted data: " << encrypted << endl;

    // Decryption
    for (int i = 0; i < d; i++)
        decrypted = (decrypted * encrypted) % n;

    cout << "Decrypted data: " << decrypted << endl;

    return 0;
}
