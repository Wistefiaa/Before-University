#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, in, count=0; 
    cin>>n;
    int num[n];
    for(int i=0; i<n; ++i){
        cin>>in;
        num[i] = in;
    }
    for(int i=1; i<n-1; ++i){
        if(num[i]>num[i-1]&&num[i]>num[i+1]){
            count+=1;
        }
    }
    cout<<count;
    
    return 0;
}