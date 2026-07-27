#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    vector<string> s = {"01", "02", "20", "21", "22", "23", "24", "25", "26", "27", "28", "29", "30", "31", "32", "33", "34", "35", "36", "37", "38", "39" "40", "51", "53", "55", "58"};
    string in;
    cin>>in;
    for(int i=0; i<s.size(); ++i){
        if(in==s[i]){
            cout<<"OK";
            goto a;
        }
    }
    cout<<"Error";
    a:
    return 0;
}