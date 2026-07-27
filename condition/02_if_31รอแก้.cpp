#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int d1, m1, y1, d2, m2, y2, ty, sum=0;
    array<int, 12> arr = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    cin>>d1>>m1>>y1>>d2>>m2>>y2;
    ty = y2-y1-1;
    if(ty!=0){
        for(int i=1; i<=ty; ++i){
            if((y1+i-543)%400==0){
                sum+= 366;
            }
            else if((y1+i-543)%4==0&&(y1+i-543)%100!=0){
                sum+= 366;
            }
            else{
                sum+= 365;
            }
        }
    }
    for(int i=m1-1; i<12; ++i){
        sum+= arr[i];
    }
    if(d1!=1){
        sum -= d1;
    }
    if(m1<=2){
        if((y1-543)%400==0){
            sum+=1;
        }
        else if((y1-543)%4==0&&(y1-543)%100!=0){
            sum+=1;
        }
    }
    for(int i=0; i<m2-1; ++i){
        sum+= arr[i];
    }
    sum += d2;
    if(m2>2){
        if((y2-543)%400==0){
            sum+=1;
        }
        else if((y2-543)%4==0&&(y2=543)%100!=0){
            sum+=1;
        }
    }
    sum -= 1;
    cout<<sum<<' ';
    cout<<round(sin((2*M_PI*sum)/23)*100.0)/100.0<<' ';
    cout<<round(sin((2*M_PI*sum)/28)*100.0)/100.0<<' ';
    cout<<round(sin((2*M_PI*sum)/33)*100.0)/100.0<<' ';
    return 0;
}