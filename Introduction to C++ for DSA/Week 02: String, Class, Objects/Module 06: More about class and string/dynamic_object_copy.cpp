#include<bits/stdc++.h>
using namespace std;
class Cricketer{
    public:
        string country;
        int jersey;

    Cricketer(string country, int jersey){
        this->country = country;
        this->jersey = jersey;
    }
};
int main(){
    Cricketer * dhoni = new Cricketer("India", 10);
    Cricketer * kholi = new Cricketer("Bangladesh", 15);

    *kholi = *dhoni;
    delete dhoni;
    cout  << kholi->country;
    return 0;
}