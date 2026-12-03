#include<bits/stdc++.h>
using namespace std;
class Student{
    public: 
        string name;
        int roll;
        int marks;
};

int main(){
    int n;
    cin >> n;
    
    Student s[n];
    for (int i = 0; i < n; i++)
    {
        cin >> s[i].name >> s[i].roll >> s[i].marks;
    }

    Student minMarksStudent;
    minMarksStudent.marks = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        // minMarks = min(s[i].marks, minMarks);
        if(minMarksStudent.marks > s[i].marks){
            minMarksStudent = s[i];
        }
    }

    cout << minMarksStudent.name;
    
    
    // for (int i = 0; i < n; i++)
    // {
    //     cout << " " << s[i].name << " " << s[i].roll << " " << s[i].marks << endl;
    // }

    return 0;
}