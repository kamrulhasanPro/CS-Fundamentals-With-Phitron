#include<bits/stdc++.h>
using namespace std;
int main(){
    string s = "Hello World";
    // s += "World";
    // s.append(" World");
    // s.push_back('W'); // last added 
    // s += 'A'; // last added
    // s.pop_back(); // remove last index value

    // s = "Bangladesh"; // asign new string
    // s.assign("Bangla"); // asign 
    // s.erase(4, 3); // remove specific/range index value
    // s.replace(5, 2, "x"); // replace value
    s.insert(5, " Bangla");


    cout << s << endl;
    return 0;
}