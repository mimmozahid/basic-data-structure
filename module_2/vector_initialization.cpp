#include <bits/stdc++.h>
using namespace std;

int main()
{
    // vector<int> v;  //? type 01
    // vector<int> v(10); //? type 02
    // vector<int> v(10, 0);  //? type 03
    // vector<int> v2(v) //? type 04
    int arr[5] = {2, 4, 4, 5, 6};
    // vector<int> v(arr, arr+5);  //? type 05

    vector<int> v = {12, 3, 4, 534, 6};  //? type 06

    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }
    
    
    return 0;
}