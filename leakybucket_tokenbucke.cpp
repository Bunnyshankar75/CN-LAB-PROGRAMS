
#include <iostream>
using namespace std;

int main()
{
    int n, bucketSize, outputRate;
    int packets[20];

    cout << "Enter number of packets: ";
    cin >> n;

    cout << "Enter bucket size: ";
    cin >> bucketSize;

    cout << "Enter output rate: ";
    cin >> outputRate;

    cout << "Enter packet sizes:\n";
    for (int i = 0; i < n; i++)
        cin >> packets[i];

    // Leaky Bucket Algorithm
    cout << "\n--- LEAKY BUCKET ---\n";

    int bucket = 0;

    for (int i = 0; i < n; i++)
    {
        if (bucket + packets[i] <= bucketSize)
        {
            bucket += packets[i];
            cout << "Packet " << i + 1 << " accepted\n";
        }
        else
        {
            cout << "Packet " << i + 1 << " dropped\n";
        }

        if (bucket >= outputRate)
            bucket -= outputRate;
        else
            bucket = 0;

        cout << "Remaining packets: " << bucket << endl;
    }

    // Token Bucket Algorithm
    cout << "\n--- TOKEN BUCKET ---\n";

    int tokens = bucketSize;

    for (int i = 0; i < n; i++)
    {
        if (packets[i] <= tokens)
        {
            tokens -= packets[i];
            cout << "Packet " << i + 1 << " sent\n";
        }
        else
        {
            cout << "Packet " << i + 1 << " dropped (Not enough tokens)\n";
        }

        tokens += outputRate;

        if (tokens > bucketSize)
            tokens = bucketSize;

        cout << "Available tokens: " << tokens << endl;
    }

    return 0;
}
