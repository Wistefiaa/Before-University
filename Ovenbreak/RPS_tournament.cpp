#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s1, s2;
    string a1, a2;
    cin>>s1>>a1;
    cin>>s2>>a2;
    if(a1==a2) cout<<"Tie!";
    else if((a1=="rock"&&a2=="lizard")||(a1=="rock"&&a2=="scissors")) cout<<s1<<" wins!";
    else if((a1=="paper"&&a2=="spock")||(a1=="paper"&&a2=="rock")) cout<<s1<<" wins!";
    else if((a1=="scissors"&&a2=="paper")||(a1=="scissors"&&a2=="lizard")) cout<<s1<<" wins!";
    else if((a1=="spock"&&a2=="rock")||(a1=="spock"&&a2=="scissors")) cout<<s1<<" wins!";
    else if((a1=="lizard"&&a2=="spock")||(a1=="lizard"&&a2=="paper")) cout<<s1<<" wins!";
    else cout<<s2<<" wins!";

    
    return 0;
}