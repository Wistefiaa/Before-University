#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    for(int i=0; i<n; ++i){
        for(int j=0; j<(n-1)*2+1; ++j){
            if(j+i>=n-1&&j-i<=n-1) cout<<'*';
            else cout<<' ';

            /*
            0 01 02 03 04
            01 11 12 13 14
            02 21 22 23 24
            */
        }
        cout<<'\n';
    }
    
    return 0;
}