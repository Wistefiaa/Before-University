#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    cin>>s;
    int i=0;
    while(i<s.length()){
        int j = i;
        while(j<s.length()&&s[i]==s[j]){
            j++;
        }
        cout<<s[i]<<' '<<j-i<<' ';
        i = j;
    }
    
    return 0;
}