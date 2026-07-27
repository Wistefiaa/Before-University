#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, r;
    cin>>n;
    r = n%5;
    if(r==0){
        cout<<(char)('A'+(((n/5)-1)%26));
    }
    else if(r==1){
        cout<<'+';
    }
    else if(r==2) cout<<'-';
    else if(r==3) cout<<'*';
    else if(r==4) cout<<'/';
    
    return 0;
}