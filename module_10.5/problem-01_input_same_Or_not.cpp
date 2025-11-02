#include <bits/stdc++.h>
using namespace std;



int main()
{
    list<int> num01;
    list<int> num02;

    while (true)
    {
        int n;
        cin >> n;
        if (n == -1) break;
        num01.push_back(n);
    }
    
    while (true)
    {
        int n;
        cin >> n;
        if (n == -1) break;
        num02.push_back(n);
    }
    
    int size_num01 = num01.size();
    int size_num02 = num02.size();
    bool flag = true;

    if (size_num01 != size_num02)
    {
        cout << "NO" << endl;
        return 0;
    }

    if (size_num01 == size_num02)
    {
        for (int i = 0; i < size_num01; i++)
        {
            if ((*next(num01.begin(),i) != (*next(num02.begin(),i))))
            {
                flag = false;
                break;
            }
        }
        
    }

    if (flag == false)
        cout << "NO" << endl;
    else
        cout << "YES" << endl;
    
    return 0;
}