#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<long long int> v(n);
    vector<long long int> pre_sum(n, 0);

    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        if (i == 0) pre_sum[i] = v[i];
        else pre_sum[i] =pre_sum[i - 1] + v[i];
    }
    
    reverse(pre_sum.begin(), pre_sum.end());
    
    for (int i = 0; i < n; i++)
    {
        cout << pre_sum[i] << " ";
    }
    
    return 0;
}