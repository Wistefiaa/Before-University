#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s, t1;
    cin>>s;
    if(s.length()!=10){
        cout<<"Not a mobile number";
    }    
    else{
        for(int i=0; i<2; ++i){
            t1 += s[i];
        }
        if(t1!="06"&&t1!="08"&&t1!="09"){
            cout<<"Not a mobile number";
        }
        else{
            cout<<"Mobile number";
        }
    }
    
    return 0;
}
