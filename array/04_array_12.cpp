#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    array<string, 10> rname = {"Robert", "William", "James", "John", "Margaret", "Edward", "Sarah", "Andrew", "Anthony", "Deborah"};
    array<string, 10> nname = {"Dick", "Bill", "Jim", "Jack", "Peggy", "Ed", "Sally", "Andy", "Tony", "Debbie"};
    int n;
    string s;
    cin>>n;
    for(int i=0; i<n; ++i){
        cin>>s;
        for(int j=0; j<10; ++j){
            if(s==rname[j]){
                cout<<nname[j]<<'\n';
                goto a;
            }
            else if(s==nname[j]){
                cout<<rname[j]<<'\n';
                goto a;
            }
        }
        cout<<"Not found \n";
        a:
        int temp;
    }   
    
    return 0;
}