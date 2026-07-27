#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    double min= INT_MAX, max= INT_MIN, in, sum=0;
    for(int i=0; i<4; ++i){
        cin>>in;
        if(in<min){
            min = in;
        }
        if(in>max){
            max = in;
        }
        sum+=in;
    }
    cout<<round(((sum-min-max)/2)*100)/100;
    return 0;
}