#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;

    while (t--)
    {
        string x, y;
        cin >> x >> y;
        
        int xSize = x.size();
        int ySize = y.size();

        for (int i = 0; i < xSize && i < ySize; i++)
        {
            cout << x[i] << y[i];
        }

        if(xSize < ySize){
            for (int i = xSize; i < ySize; i++)
            {
                cout << y[i];
            }  
        }else if(xSize > ySize){
            for (int i = ySize; i < xSize; i++)
            {
                cout << x[i];
            }  
        }
        
        cout << endl;
    }
    return 0;
}