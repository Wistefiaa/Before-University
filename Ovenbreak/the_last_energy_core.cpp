#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, temp=0;
    for(int i=0; i<3; ++i){
        cin>>n;
        temp +=n;
    }   
    cout<<temp;
    return 0;
}