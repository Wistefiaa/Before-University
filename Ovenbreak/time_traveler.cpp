#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long int a, b, c;
    cin>>a>>b>>c;
    long long int x1 = (-b+sqrt((b*b)-4*a*c))/(2*a);
    long long int x2 = (-b-sqrt((b*b)-4*a*c))/(2*a);
    long long int f = pow((x1+ 5*x2), 2);
    long long int e = (7*x1+x2)*(3*x1+x2);
    long long int s = ((f%100001)*(e%100001))%100001;
    cout<<f<<'\n';
    cout<<e<<'\n';
    cout<<s;
    return 0;
}