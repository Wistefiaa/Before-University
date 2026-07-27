#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    double n; 
    cin>>n;
    double power = pow(n+1, 1.2);
    double parameter = 6.0+(7.0*log(power));
    double radius = parameter/2.0;
    double volume= (4.0/3.0)*M_PI*(radius*radius*radius);
    cout<<fixed<<setprecision(2)<<volume;
    
    return 0;
}