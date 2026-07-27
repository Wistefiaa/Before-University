#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int d, s;
    cin>>d>>s;
    if(d<=500){
        if(s<=30) cout<<"DT Action: IGNORE";
        else cout<<"DT Action: SHOOT";
    }
    else{
        if(s<=100) cout<<"DT Action: REFLECT";
        else cout<<"DT Action: WARP_EVADE";
    }
    
    return 0;
}