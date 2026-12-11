
#include <iostream>
#include <string>
using namespace std;

string crc(string data, string generator)
{
    string temp = data;

    for(int i = 0; i < 16; i++)
        temp += '0';

    for(int i = 0; i < (int)data.size(); i++)
    {
        if(temp[i] == '1')
        {
            for(int j = 0; j < (int)generator.size(); j++)
            {
                temp[i+j] =
                    (temp[i+j] == generator[j]) ? '0' : '1';
            }
        }
    }

    return temp.substr(temp.size() - 16);
}

int main()
{
    string data, generator = "10001000000100001";

    cout << "Enter the data bits: ";
    cin >> data;

    string remainder = crc(data, generator);

    string transmitted = data + remainder;

    cout << "\nCRC bits: " << remainder;
    cout << "\nTransmitted data: " << transmitted;

    cout << "\n\nEnter received data: ";
    string received;
    cin >> received;

    string check = crc(received, generator);

    if(check.find('1') == string::npos)
        cout << "\nNo error detected.";
    else
        cout << "\nError detected.";

    return 0;
}
