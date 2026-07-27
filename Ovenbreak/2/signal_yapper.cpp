#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int max = INT_MIN;
    int n, count=0,in;
    cin>>n;
    for(int i=0; i<n; ++i){
        cin>>in;
        if(in>max){
            max = in;
            count = 1;
        }
        else if(in==max){
            count+=1;
        }
        else{
            continue;
        }
    }
    cout<<max<<'-'<<count;   
    
    return 0;
}