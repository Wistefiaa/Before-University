#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int o, e, d;
    bool error = false;
    cin>>o>>e>>d;
    if(o<30){
        cout<<"LOW OXYGEN"<<'\n';
        error = true;
    }
    if(e<50){
        cout<<"ENGINE ERROR"<<'\n';
        error = true;
    }
    if(d>=70){
        cout<<"HULL DAMAGE"<<'\n';
        error = true;
    }
    if(error==false) cout<<"ALL SYSTEMS STABLE";
    
    return 0;
}