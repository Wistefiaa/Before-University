#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    int h = 2*n-1;
    for(int i=0; i<n; ++i){
        for(int j=0; j<h; ++j){
            if((i+j==round(h/2.0-1))||(j-i==round(h/2.0)-1)||(i==n-1)){
                cout<<'*';
            }
            else if(j-i>round(h/2.0)-1){
                cout<<' ';
            }
            else{
                cout<<'.';
            }

        }
        cout<<'\n';
    }   
    
    return 0;
}