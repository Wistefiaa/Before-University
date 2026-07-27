#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string a, b;
    char c;
    vector<char> refer;
    cin>>a>>b;
    for(int i=0; i<10; ++i){
        cin>>c;
        refer.push_back(c);
    }
    for(int i=0; i<a.length(); ++i){
        if(a[i]!=refer[(a[i]-'0')]){
            a[i] = refer[(a[i]-'0')];
        }
    }
    for(int i=0; i<b.length(); ++i){
        if(b[i]!=refer[(b[i]-'0')]){
            b[i] = refer[(b[i]-'0')];
        }
    }
    cout<<stoi(a)+stoi(b);
    return 0;
}