#include<bits/stdc++.h>
using namespace std;
double mosteller(double& w, double& h){
    cout<<setprecision(15)<<sqrt(w * h)/60<<'\n';
    return 0;
}

double haycock(double& w, double& h){
    cout<<setprecision(15)<<0.024265 * pow(w, 0.5378) * pow(h, 0.3964)<<'\n';
    return 0;
}

double boyd(double& w, double& h){
    cout<<setprecision(15)<<0.0333 * pow(w, 0.6157 - (0.0188*log10(w))) * pow(h, 0.3);
    return 0;
}
int main(){
    double weight, height;
    cin>>weight>>height;
    mosteller(weight, height);
    haycock(weight, height);
    boyd(weight, height);
}