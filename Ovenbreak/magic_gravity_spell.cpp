#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    char c11, c12, c21, c22;
    cin>>c11>>c12;
    cin>>c21>>c22;
    int n11, n12, n21, n22;
    n11 = (c11-'a')%26;
    n12 = (c12-'a')%26;
    n21 = (c21-'a')%26;
    n22 = (c22-'a')%26;

    if(n11>n12){
        if(n21>=n11||n21<=n12) cout<<"bad";
        else if(n22>=n11||n22<=n12) cout<<"bad";
        else cout<<"good";
    }
    else if (n11<=n12){
        if((n21>=n11&&n21<=n12)||(n22>=n11&&n22<=n12)) cout<<"bad";
        else if((n21>=n11&&n21<=n12)||(n22>n11&&n22<n12)) cout<<"bad";
        else cout<<"good";
    }
    else if(n21>n22){
        if(n11>=n21||n11<=n22) cout<<"bad";
        else if(n12>=n21||n12<=n22) cout<<"bad";
        else cout<<"good";
    }
    else if (n21<=n22){
        if((n11>=n21&&n11<=n22)||(n12>=n21&&n12<=n22)) cout<<"bad";
        else if((n21>=n11&&n21<=n12)||(n22>n11&&n22<n12)) cout<<"bad";
        else cout<<"good";
    }
    return 0;
}