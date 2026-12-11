
#include <iostream>
using namespace std;

int main()
{
    int n, i, j, temp;

    cout << "Enter the number of frames: ";
    cin >> n;

    int frames[n];

    cout << "Enter the frame sequence numbers:\n";
    for(i = 0; i < n; i++)
    {
        cin >> frames[i];
    }

    // Bubble Sort
    for(i = 0; i < n-1; i++)
    {
        for(j = 0; j < n-i-1; j++)
        {
            if(frames[j] > frames[j+1])
            {
                temp = frames[j];
                frames[j] = frames[j+1];
                frames[j+1] = temp;
            }
        }
    }

    cout << "\nSorted frames:\n";
    for(i = 0; i < n; i++)
    {
        cout << frames[i] << " ";
    }

    return 0;
}
