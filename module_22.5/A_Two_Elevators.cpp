#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int a, b, c;
        cin >> a >> b >> c;
        
        int timeA = a;
        int tmB = abs(b-c);
        int mainB = tmB + c;

        if(timeA < mainB)
            cout << 1 << endl;
        else if(timeA > mainB)
            cout << 2 << endl;
        else
            cout << 3 << endl;
    }
    
    return 0;
}