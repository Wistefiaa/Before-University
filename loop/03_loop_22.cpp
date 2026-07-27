#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    int t=2;
    cin>>n;
    while(n!=1){
        while(n%t==0){
            n = n/t;
            if(n!=1){
                cout<<t<<'*';
            }
            else{
                cout<<t;
            }
        }
        t+=1;
    }
    return 0;
}