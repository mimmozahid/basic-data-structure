#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, q;
    cin >> n >> q;
    vector<long long int> v(n+1);
    vector<long long int> pre_v(n+1);

    for (int i = 1; i <= n; i++)
    {
        cin >> v[i];
    }
    
    for (int i = 1; i <= n; i++)
    {
        if(i == 1) pre_v[i] = v[i];
        pre_v[i] = pre_v[i-1] + v[i];
    }
    
    
    while (q--)
    {
        int a, b;
        cin >> a >> b;
        long long int sum = 0;

        if(a == 0) sum = pre_v[b];
        else sum = pre_v[b] - pre_v[a-1];

        cout << sum << endl;
    }
    
    
    return 0;
}