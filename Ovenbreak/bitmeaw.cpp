#include<bits/stdc++.h>
using namespace std;
string binarytrans(int n){
    if(n==0) return 0;
    string binary = "";
    while(n>0){
        binary += to_string(n%2);
        n /= 2;
    }
    reverse(binary.begin(), binary.end());
    return binary;
}
int main(){
    int n, p, b, sum=0, temp=0, value=1;
    string in;
    string s;
    cin>>n;
    for(int i=0; i<n; ++i){
        cin>>p>>b;
        for(int j=0; j<p; ++j){
            cin>>in;
            for(int l=0; l<b; ++l){
                if(in[l] == '1'){
                    temp += value;
                }
                value *= 2;
            }
            value = 1;
            sum += temp;
            
        }
        cout<<binarytrans(sum)<<'\n';
    }
    return 0;
}