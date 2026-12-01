#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    // reverse manually
    // for (int i = 0, j = n-1; i <= j; i++, j--)
    // {
    //     swap(arr[i], arr[j]);
    // }

    // build in way
    // reverse(arr, arr+n);
     

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    

    // string reverse 
    string s = "Kamrul Hasan";
    reverse(s.begin(), s.end());

    cout << endl << s;
    
    return 0;
}