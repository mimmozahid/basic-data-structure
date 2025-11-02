#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;
        vector<int> v(n);
        for(int i = 0; i < n; i++)
        {
            cin >> v[i];
        }

        int flag = 0;
        
        int i = 0, j = 1;
        while(j < n)
        {
            if(v[i] > v[j])
            {
                flag = 1;
            }
            i++;
            j++;
        }

        if(flag == 1) cout << "NO" << endl;
        else cout << "YES" << endl;
    }
    
    
    return 0;
}