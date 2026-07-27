#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long double top = ((long double)(M_PI*M_PI) - tan(45*M_PI/180) * pow(4.3, (2.0/7.0)));
    long double bot = (long double)(pow(11.0,1.0/3.0))+ ((8*7*6*5*4*3*2)/(pow(3, 4)*pow(2, 3)));    
    cout<<top/bot;
    return 0;
}