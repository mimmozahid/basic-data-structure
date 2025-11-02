#include <bits/stdc++.h>
using namespace std;

int main()
{
    list<int> l = {1,2,3,4,5,6,7,8};

    // for(auto it = l.begin(); it != l.end(); it++)
    // {
    //     cout << *it << endl;
    // }

    // cout << *next(l.begin(), 4) << endl;

    // l.insert(next(l.begin(), 4), 100);

    // l.erase(next(l.begin(), 2), next(l.begin(), 5));

    auto it = find(l.begin(), l.end(), 8); //! find()- function return a iteretor...

    if (it == l.end()) cout << "Not Found" << endl;
    else cout << "Found" << endl;

    for (int num : l)
    {
        cout << num << " ";
    }
    cout << endl;

    // cout << l.max_size() << endl;
    
    return 0;
}