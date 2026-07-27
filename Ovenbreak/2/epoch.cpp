#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    double in, count=0, sum=0;
    for(int i=0; i<n; ++i){
        cin>>in;
        if(in<=0.00){
            continue;
        }
        else{
            sum+=in;
            count++;
        }
    }
    cout<<"Cleaned ML Mean: "<<fixed<<setprecision(2)<<sum/count;
    
    
    return 0;
}