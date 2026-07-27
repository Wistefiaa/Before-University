#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    for(int i=0; i<n; ++i){
        for(int j=0; j<n; ++j){
            if(i>0&&j==0&&i<n-1) cout<<"|";
            else if(j==n-1&&i>0&&i<n-1) cout<<"|";
            else if (i==0||i==n-1) cout<<"-";
            else cout<<" ";
        }
        cout<<'\n';
    }    
    
    return 0;
}
