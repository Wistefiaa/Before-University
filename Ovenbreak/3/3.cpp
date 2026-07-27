#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    string s;
    cin>>n;   
    char p[n];
    vector<string> m;
    for(int i=0; i<n; ++i){
        cin>>p[n];
        cin>>s;
        m.push_back(s);
    }
    for(int i=1; i<=8; ++i){
        for(int j=1; j<=8; ++j){
            for(int l=0; l<n; ++l){
                if(p[l]=='K'){
                    
                }
                else{
                cout<<'.';
            }
            }
        }
        cout<<'\n';
    }
    
    return 0;
}