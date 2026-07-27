#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    array<int, 12> arr = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int d, m, y, sum=0;
    cin>>d>>m>>y;
    for(int i=0; i<m-1; ++i){
        sum += arr[i];
    }
    y -= 543;
    sum += d;
    if(y%400==0&&m>2){
        sum+=1;
    }
    else if(y%4==0&&y%100!=0&&m>2){
        sum+=1;
    }
    cout<<sum;
    
    return 0;
}
