#include <bits/stdc++.h>
using namespace std;

int main()
{
    stack<int> stMain;
    stack<int> st;

    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int val;
        cin >> val;
        stMain.push(val);
    }
    
    while (!stMain.empty())
    {
        st.push(stMain.top());
        stMain.pop();
    }
    
    while (!st.empty())
    {
        cout << st.top() << " ";
        st.pop();
    }
    cout << endl;
    
    return 0;
}