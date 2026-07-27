#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    double a,b,c;
    cin>>a>>b>>c;
    cout<<fixed<<setprecision(4)<<a+b+c<<'\n';
    double s = (a+b+c)/2;
    cout<<fixed<<setprecision(4)<<sqrt(s*(s-a)*(s-b)*(s-c))<<'\n';
    double rad_a = acos((pow(b, 2)- pow(a, 2) + pow(c, 2))/(2*b*c));
    double rad_b = acos((pow(a, 2) - pow(b, 2)+ pow(c, 2))/(2*a*c));
    double rad_c = acos((pow(a, 2) - pow(c, 2) + pow(b, 2))/(2*a*b));
    double angle_degrees_a = rad_a * (180.0 / M_PI);
    double angle_degrees_b = rad_b * (180.0 / M_PI);
    double angle_degrees_c = rad_c * (180.0 / M_PI);
    cout<<fixed<<setprecision(4)<<min({angle_degrees_a, angle_degrees_b, angle_degrees_c});
    return 0;
}