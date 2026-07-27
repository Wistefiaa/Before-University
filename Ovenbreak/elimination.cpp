#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int f, s, status, count=0, guess=0;
    cin>>f>>s>>status;   
    if(f>=200&&s<=4){
        guess = 1;
    }
    else{
        guess = 0;
    }
    if(guess == status){
        count+=1;
        cout<<"H1: SURVIVED"<<'\n';
    }
    else{
        cout<<"H1: ELIMINATED"<<'\n';
    }
    if(f<300||s==8){
        guess = 1;
    }
    else{
        guess = 0;
    }
    if(guess == status){
        count+=1;
        cout<<"H2: SURVIVED"<<'\n';
    }
    else{
        cout<<"H2: ELIMINATED"<<'\n';
    }
    if(f*s>1200){
        guess = 1;
    }
    else{
        guess = 0;
    }
    if(guess == status){
        count+=1;
        cout<<"H3: SURVIVED"<<'\n';
    }
    else{
        cout<<"H3: ELIMINATED"<<'\n';
    }
    if(count==1){
        cout<<"VS State: UNIQUE";
    }
    else if(count>1){
        cout<<"VS State: AMBIGUOUS";
    }
    else {
        cout<<"VS State: COLLAPSE";
    }
    return 0;
}