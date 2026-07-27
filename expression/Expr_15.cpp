#include<iostream>
#include<cmath>
int main(){
    double x,y;
    std::cin>>x;
    y = pow(x, sqrt(log(pow(x+1, 2))))/(10-x);
    std::cout<<round(y*1e6)/1e6;
}