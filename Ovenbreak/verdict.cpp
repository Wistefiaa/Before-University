#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    if(n>80){
        cout<<"GUILTY (SEVERE)";
    }
    else if(n>60){
        cout<<"GUILTY";
    }
    else if(n>30){
        cout<<"UNDER INVESTIGATION";
    }
    else cout<<"NOT GUILTY";
    
    return 0;
}