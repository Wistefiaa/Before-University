#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int day[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    int leapday[12] = {31,29,31,30,31,30,31,31,30,31,30,31};
    int d, m, y, md=365;
    cin>>d>>m>>y;
    int cd=d;
    if((y-543)%400==0){ 
        md=366;
        for(int i=0; i<m-1; ++i){
        cd+=leapday[i];
        }
        cout<<md-cd;
    }
    else if((y-543)%100==0){
        md=365;
        for(int i=0; i<m-1; ++i){
        cd+=day[i];
        }
        cout<<md-cd;
    }
    else if ((y-543)%4==0){
        md=366;
        for(int i=0; i<m-1; ++i){
        cd+=leapday[i];
        }
        cout<<md-cd;
    }
    else{
        md=365;
        for(int i=0; i<m-1; ++i){
        cd+=day[i];
        }
        cout<<md-cd;
    }
    return 0;
}