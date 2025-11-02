#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int x, y;
        cin >> x >> y;
        int screen = y/2 ;
        int emt = screen * 7;
        if(y%2 != 0)
        {
            screen++;
            emt += 11;
        }
        if(x > emt)
        {
            x -= emt;
            screen += x/15;
            if(x%15 != 0)
            {
                screen++;
            }
        }
        cout << screen << endl;
    }
    
    
    return 0;
}