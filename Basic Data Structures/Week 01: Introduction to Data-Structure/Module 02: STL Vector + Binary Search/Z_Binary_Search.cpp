#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, q;
    cin >> n >> q;

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    sort(arr, arr+n);
    for (int i = 0; i < q; i++)
    {
        int x;
        cin >> x;
        bool isFind = false;
        // for (int j = 0; j < n; j++)
        // {
        //     if(arr[j] == x){
        //         isFind = true;
        //         break;
        //     }
        // }

        int l = 0, r = n-1;
        while(l<=r){
            int mid = (l+r)/2;
            // cout << mid << " " << arr[mid] << endl;
            if(arr[mid] == x){
                isFind = true;
                break;
            }else if(arr[mid] < x){
                l = mid + 1;
            }else{
                r = mid - 1;
            }
        }
        
        isFind ? cout << "found" << endl : cout << "not found" << endl;
    }
    
    
    return 0;
}