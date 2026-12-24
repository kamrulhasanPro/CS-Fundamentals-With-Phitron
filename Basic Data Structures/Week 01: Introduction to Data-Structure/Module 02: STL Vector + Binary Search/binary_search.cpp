#include<bits/stdc++.h>
using namespace std;
int main(){
    int n = 10;
    int arr[n] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    
    int findValue = 400;
    bool isFound = false;
    int l = 0, r = n-1;
    while (l<=r)
    {
        int mid = (l + r) / 2;
        int midValue = arr[mid];
        cout << mid << " " << midValue << endl;
        if(midValue == findValue){
            isFound = true;
            break;
        }else if(midValue < findValue){
            l = mid + 1;
        }else if(midValue > findValue){
            r = mid - 1;
        }
    }

    isFound ? cout << "Found" : cout << "Not Found";
    
    return 0;
}