#include <bits/stdc++.h>
using namespace std;

int main()
{
    priority_queue<int> pq;
    pq.push(10);
    pq.push(20);
    pq.push(30);
    cout << pq.top() << endl;

    priority_queue<int, vector<int>, greater<int>> min_pq;
    min_pq.push(20);
    min_pq.push(15);
    min_pq.push(10);
    min_pq.push(5);
    cout << min_pq.top() << endl;
    
    return 0;
}