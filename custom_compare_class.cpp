#include <bits/stdc++.h>
using namespace std;

class Students {
public:
    string name;
    int roll;
    int marks;

    Students(string name, int roll, int marks)
    {
        this->name = name;
        this->roll = roll;
        this->marks = marks;
    }
};

// Correct comparator: overload operator()
class Comp {
public:
    bool operator()(Students left, Students right) {
        // Min-heap by marks
        if(left.marks > right.marks)
        {
            return true;
        }
        else if(left.marks < right.marks)
        {
            return false;
        }
        else
        {
            return left.roll > right.roll;
        }  
    }
};

int main()
{
    priority_queue<Students, vector<Students>, Comp> pq;

    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        string nam;
        int roll, marks;
        cin >> nam >> roll >> marks;
        Students obj(nam, roll, marks);
        pq.push(obj);
    }

    while (!pq.empty())
    {
        Students topStudent = pq.top();
        cout << topStudent.name << " " << topStudent.roll << " " << topStudent.marks << endl;
        pq.pop();  // Fix: pop the top after processing
    }

    return 0;
}
