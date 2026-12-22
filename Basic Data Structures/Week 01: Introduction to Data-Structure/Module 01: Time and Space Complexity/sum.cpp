#include<bits/stdc++.h>
using namespace std;
int main(){
    int num;
    cin >> num;
    
    int sum = 0;

    // using loop
    // for (int i = 0; i <= num; i++)
    // {
    //     sum += i;
    // }

    // using formula
    sum = num * (num + 1) / 2;

    cout << sum;
    
    return 0;
}