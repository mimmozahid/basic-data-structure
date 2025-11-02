#include <bits/stdc++.h>
using namespace std;

void fun(int* &p)  //! set pointer as a refarence...
{
    p = NULL;
}

int main()
{
    int x = 23;
    int *p = &x;

    fun(p);
    cout << x << endl;
    cout << p << endl;
    
    return 0;
}