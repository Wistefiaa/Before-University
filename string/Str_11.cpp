#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    int temp = 0;
    cin>>s;
    for (int i=0; i<12; ++i){
        temp += (13-i)*(s[i]-'0');
    }
    int n12 = (11-(temp%11))%10;
    cout<<s[0]<<'-';
    for(int k=1; k<5; ++k){
        cout<<s[k];
    }
    cout<<'-';
    for(int k=5; k<10; ++k){
        cout<<s[k];
    }
    cout<<'-';
    for(int i=10; i<12; ++i){
        cout<<s[i];
    }
    cout<<'-';
    cout<<n12;
}