#include<bits/stdc++.h>
using namespace std;

class Student{
    public: 
        string name;
        int roll;
        int math;
        int english;
        int bangla;

    Student(string n, int r, int m, int e, int b){
        name = n;
        roll = r;
        math = m;
        english = e;
        bangla = b;
    }

    void totalMarks(){
        cout << name << " Total Marks -> " << math+english+bangla << endl;
    }

    void avarageMarks(){
        cout << name << " Avarage Marks -> " << (math + english + bangla) / 3 << endl;
    }
};

int main(){
    Student monir("Monir", 1, 70, 80, 99);
    Student rahat("Rahat", 2, 99, 89, 50);

    cout << monir.name << " Roll -> " << monir.roll << endl;
    monir.totalMarks();
    monir.avarageMarks();
    cout << rahat.name << " Roll -> " << rahat.roll << endl;
    rahat.totalMarks();
    rahat.avarageMarks();
    return 0;
}