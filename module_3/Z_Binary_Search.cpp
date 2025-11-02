#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, q;
    cin >> n >> q;
    int v[n];

    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    sort(v, v+n);
    
    while (q--)
    {
        int a;
        cin >> a;
        
        int l = 0, r = n -1;
        int flag = 0;

        while (l <= r)
        {
            int mid = (l + r) / 2;

            if (v[mid] == a)
            {
                flag = 1;
                break;
            }
            else if (v[mid] > a)
            {
                r = mid - 1;
            }
            else
            {
                l = mid + 1;
            }
        }
        cout << ((flag == 1) ? "found" : "not found") << endl;
    }

    
    return 0;
}