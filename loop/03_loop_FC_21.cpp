#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    double p;
    cin>>p;
    double k=1, t=1;
    while(true){
        t = (t*(365.0-(k-1.0)))/365.0;
        if(1.0-t >= p){
            break;
        }
        k +=1;
    }
    cout<<k;
    return 0;
}