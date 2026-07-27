#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int a,b,c;
    cin>>a>>b>>c;
    if(a>100){
        a:
        if(b>c){
            if(b%2==0){
                a = a+b;
                c = c+2;
            }
            else{
                a = a-c;
                b = b+3;
            }
        }
        else{
            c = c+10;
            a = a-5;
        }
        if(a%5==0){
            b = b-1;
        }
        else{
            c = c+1;
        }
        if(a<=(3*abs(b+c))){
            goto a;
        }
    }   
    else{
        if(a<b){
            if(c%3==0){
                a = a*2;
                b = b-1;
            }
            else{
                a = a+b;
                c = c*2;
            }
        }
        else{
            a = a+b;
            c = c*2;
        }
        if(b<c){
            b = b+c;
            a = a+1;
        }
        else{
            c = c-b;
            a = a-2;
        }
    }
    cout<<a<<'\n';
    cout<<b<<'\n';
    cout<<c<<'\n';
    return 0;
}