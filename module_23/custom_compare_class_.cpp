#include <bits/stdc++.h>
using namespace std;

class Student
{
    public:
    string name;
    int roll;
    int marks;

    Student(string name, int roll, int marks)
    {
        this->name = name;
        this->roll = roll;
        this->marks = marks;
    }
};

class cmp
{
    public:
    bool operator()(Student l, Student r)
    {
        if(l.marks < r.marks)
            return true;
        else if(l.marks > r.marks)
            return false;
        else
        {
            return l.roll > r.roll;
        }
    }
};

int main()
{
    priority_queue<Student, vector<Student>,cmp>pq;

    int n;
    cin >> n;
    while(n--)
    {
        string name;
        int roll, mark;
        cin >> name >> roll >> mark;
        Student info(name, roll, mark);
        pq.push(info);
    }

    while(!pq.empty())
    {
        cout << pq.top().name << " " << pq.top().roll << " " << pq.top().marks << endl;  //? pq.top() is a class...
        pq.pop();
    }
    
    return 0;
}