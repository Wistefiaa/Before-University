#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int xe, ye, re, rp , xm, ym;
    double a,b,c, r; // a แกนx b แกนy
    cin>>xe>>ye>>re>>rp>>xm>>ym;
    a = xm - xe;
    b = ym - ye;
    int dr = re-rp; // c เล็ก
    c = sqrt(pow(xm-xe, 2)+pow(ym-ye, 2));
    r = dr/c;
    int xp = r*a;
    int yp = r*b;
    cout<<50+round(xp)<<' '<<50+round(yp);
}