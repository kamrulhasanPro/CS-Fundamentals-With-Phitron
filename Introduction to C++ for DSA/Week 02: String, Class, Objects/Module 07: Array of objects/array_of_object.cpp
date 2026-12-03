#include<bits/stdc++.h>
using namespace std;

class Cricaketer{
    public:
        string name;
        string country;
        int jurcey;
        int score;
};

int main(){
    int n;
    cin >> n;
    
    Cricaketer players[3];
    for (int i = 0; i < n; i++)
    {
        cin.ignore();
        getline(cin, players[i].name);
        cin >> players[i].country >> players[i].jurcey >> players[i].score;
    }

    for (int i = 0; i < n; i++)
    {
        cout << " " << players[i].name << " " <<  players[i].country << " " << players[i].jurcey << " " << players[i].score << endl;
    }
    
    return 0;
}