#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    if(n%300!=0){
        for(int i=0; i<n/300+1; ++i){
            cout<<"Chula me khrongkan Zero Waste"<<'\n';
        }
    }
    else{
        for(int i=0; i<n/300; ++i){
            cout<<"Chula me khrongkan Zero Waste"<<'\n';
        }
    }
    
    return 0;
}