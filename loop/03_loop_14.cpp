#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int score=0;
    string s1, s2;
    getline(cin, s1);
    getline(cin, s2);
    if(s1.length()!=s2.length()){
        cout<<"Incomplete answer";
    }   
    else{
        for(int i=0; i<s1.length(); ++i){
            if(s1[i]==s2[i]){
                score += 1;
            }
        }
        cout<<score;
    }
    
    return 0;
}