#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    double n,result;
    char c;
    int m;
    cin>>n>>c>>m;
    if(c=='k'){
        n = n*1000;
    }
    if(c=='m'){
        n = n*1000000;
    }
    result = (m/n)*100;
    if(result==100) cout<<"MESSAGE RECEIVED";
    else if(result>=95&&result<=105&&result!=100) cout<<"PARTIAL MATCH";
    else if(result>105) cout<<"SIGNAL TOO HIGH";
    else cout<<"SIGNAL TOO LOW";
    
    return 0;
}