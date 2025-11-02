#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> v(n);

    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    
    int value;
    cin >> value;

    int l = 0, r = n-1, flag = 0;

    while (l <= r)
    {
        int mid = (l + r) / 2;

        if (v[mid] == value)
        {
            flag = 1;
            break;
        }
        else if(v[mid] > value)
        {
            r = mid - 1;
        }
        else
        {
            l = mid + 1;
        }
    }
    
    cout << ((flag == 1) ? "Found" : "Not Found") << endl;
    
    return 0;
}