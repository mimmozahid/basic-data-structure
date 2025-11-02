#include <bits/stdc++.h>
using namespace std;

int main()
{
    map<string, int> mp;

    mp["Sharmin"] = 4;
    mp["Shakir"] = 7;
    mp["Vaow"] = 67;
    mp["Lawra"] = 65;

    for (auto it = mp.begin(); it != mp.end(); it++)
    {
        cout << it->first << " " << it->second << endl;
    }
    
    cout << endl;

    if(mp.count("Hamim"))
        cout << "found" << endl;
    else
        cout << "Not Found" << endl;
    
    return 0;
}