#include<bits/stdc++.h>
using namespace std;
class Student{
    public: 
        string nm;
        int cls;
        char s;
        int ID;
};
int main(){
    int n;
    cin >> n;

    Student arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i].nm >> arr[i].cls >> arr[i].s >> arr[i].ID;
    }

    for (int i = 0, j = n-1; i < j; i++, j--)
    {
        swap(arr[i].s, arr[j].s);
    }
    
    for (int i = 0; i < n; i++)
    {
        cout << arr[i].nm << " " << arr[i].cls << " " << arr[i].s << " " << arr[i].ID << endl;
    }
    

    return 0;
}