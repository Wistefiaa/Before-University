#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int r, c, count=0;
    cin>>r>>c;
    for(int i=1; i<=r; ++i){
        for(int j=0; j<c; ++j){
            if(i%2==0){ 
                for(int l=0; l<c; ++l){
                    cout<<(char)('A'+(count%26+c-l-1)%26)<<' ';
                }
                count+=c;
                goto a;           
            }
            else{ 
                cout<<(char)('A'+count%26)<<' ';
                count+=1;
            }
        }
        a:
        cout<<'\n';
    }
    
    return 0;
}