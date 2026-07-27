#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    double n;
    cin>>n;
    if(n<0){
        n = 0;
        cout<<"Activated Signal: "<<fixed<<setprecision(2)<<n;
    }   
    else cout<<"Activated Signal: "<<fixed<<setprecision(2)<<n;
    
    return 0;
}