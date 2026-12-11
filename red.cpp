
#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    int n, packet;
    int queue = 0;
    int minThreshold = 3;
    int maxThreshold = 7;
    int maxQueue = 10;

    cout << "Enter number of packets: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter packet size: ";
        cin >> packet;

        if (queue < minThreshold)
        {
            queue += packet;
            cout << "Packet accepted\n";
        }
        else if (queue >= minThreshold && queue < maxThreshold)
        {
            if (rand() % 2 == 0)
            {
                cout << "Packet randomly dropped\n";
            }
            else
            {
                queue += packet;
                cout << "Packet accepted\n";
            }
        }
        else
        {
            cout << "Packet dropped due to congestion\n";
        }

        if (queue > maxQueue)
            queue = maxQueue;

        cout << "Current queue size: " << queue << endl;

        if (queue >= 1)
            queue--;
    }

    return 0;
}
