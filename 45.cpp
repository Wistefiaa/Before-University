#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    double n, count=1;
    cin>>s>>n;
    for(int i=0; i<s.length(); ++i){
        if(s[i]=='-'||s[i]=='_'||s[i]==','||s[i]=='.'){
            count+=1;
        }
    }
    cout<<count<<' ';
    cout<<count*n;
    
    return 0;
}