#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    double p, g;
    double result;
    cin>>p>>g;
    result = (p/g)*100;
    if(p<0||result>100){
        cout<<"Invalid!";
    } 
    else if(result>80){
        cout<<"Remarkable";
    }
    else if(result>50){
        cout<<"Interesting";
    }
    else if(result>30){
        cout<<"Acceptable";
    }
    else if(result>10){
        cout<<"Normal";
    }
    else cout<<"Very weak";

    
    return 0;
}