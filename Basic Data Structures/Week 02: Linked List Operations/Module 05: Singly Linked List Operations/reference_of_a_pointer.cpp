#include<bits/stdc++.h>
using namespace std;
void fun(int* &p){
    *p = 1000;
    cout << "IN FUN -> " << p << endl;
    p = NULL;
}

int main(){
    int x = 10;
    int* p = &x;
    fun(p);

    cout << "IN MAIN -> " << p;
    return 0;
}