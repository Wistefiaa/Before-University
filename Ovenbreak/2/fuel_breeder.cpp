#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    double s, d, e, result=0;
    unsigned long long int k;
    cin>>s>>d>>e;
    cin>>k;
    for(double i=0; i<d; ++i){
        result = s+s*(i+1);
        result = result*e;
        s = result;
    }
    cout<<fixed<<setprecision(3)<<result<<'\n';
    if((result/k)*100<50) cout<<"We're cooked";
    else if(result<k) cout<<"Not enough";
    else if (result==k) cout<<"Just enough";
    else cout<<"More than enough";
    return 0;
}