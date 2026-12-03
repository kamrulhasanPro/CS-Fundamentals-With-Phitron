#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        int arr[n];
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        if(n % 2 == 0){
            int countOdd = 0, countEven = 0;
            for (int i = 0; i < n; i++)
            {
                arr[i] % 2 == 0 ? countEven++ : countOdd++;
            }

            int maxCount = max(countOdd, countEven);
            int minOparation = maxCount - (n / 2);
            cout << minOparation;
        }else{
            cout << -1;
        }
        
        // for (int i = 0; i < n; i++)
        // {
        //     cout << arr[i] << " ";
        // }
        cout << endl;
    }
    
    return 0;
}