#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int in;
    cin>>in;
    if(in>2000){
        cout<<"Reject";
    }
    else if(in>1000){
        cout<<"58";
    }
    else if(in>500){
        cout<<"38";
    }
    else if(in>250){
        cout<<"28";
    }
    else if(in>100){
        cout<<"22";
    }
    else{
        cout<<"18";
    }
    
    return 0;
}