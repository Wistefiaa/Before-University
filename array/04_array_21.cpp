#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    double array[n];
    for(int i=0; i<n; ++i){
        cin>>array[i];
    }
    for(int i=0; i<n; ++i){
        double val = array[i];
        for(int k=i-1; k>=0; k--){ //คิดจากข้างล่างขึ้นไปข้างบน เริ่มจากตัวลึกสุด(ตัวสุดท้ายของ input)
            val = array[k] + (1.0/val);
        }
        cout<<setprecision(10)<<val<<'\n';
    }
    
    return 0;
}