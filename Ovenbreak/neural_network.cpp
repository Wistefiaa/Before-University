#include<bits/stdc++.h>
#define e exp(1.0)
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    double w11, w12, b1;
    cin>>w11>>w12>>b1; //first node
    double w21, w22, b2;
    cin>>w21>>w22>>b2; //second node
    double w31, w32, b3;
    cin>>w31>>w32>>b3; //third node
    double v1, v2, v3, b_out;
    cin>>v1>>v2>>v3>>b_out; //last node 
    double gpa, study_hours;
    cin>>gpa>>study_hours; //first input
    double z1 = gpa*w11 + study_hours*w12 +b1;
    double tanh = (pow(e, z1)-pow(e, -z1)) / (pow(e, z1)+pow(e, -z1));
    cout<<"h1 = "<<fixed<<setprecision(6)<<tanh<<'\n';
    double z2 = gpa*w21 + study_hours*w22+b2;
    double sigmoid1 = 1 / (1+pow(e, -z2));
    cout<<"h2 = "<<fixed<<setprecision(6)<<sigmoid1<<'\n';
    double z3 = gpa*w31 + study_hours*w32 + b3;
    double softplus = log(1+ pow(e, z3));
    cout<<"h3 = "<<fixed<<setprecision(6)<<softplus<<'\n';
    double z4 = tanh*v1+sigmoid1*v2+softplus*v3+b_out;
    double sigmoid2 = 1 / (1+pow(e, -z4));
    cout<<"probability = "<<fixed<<setprecision(6)<<sigmoid2;
    return 0;
}