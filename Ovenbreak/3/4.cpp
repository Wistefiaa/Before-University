#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, in, count=0;
    cin>>n;
    int num[n];
    for(int i=0; i<n; ++i){
        cin>>in;
        num[i] = in;
    }
    int temp= n/2;
    int arrtemp;
    while(temp!=1){
        if(num[temp]!=temp){
            arrtemp = num[temp];
            num[temp] = temp;
            num[arrtemp] = arrtemp;
            count +=1;
        }
        else{
            goto a;
        }
        a:
        temp /= 2;
    }
    if(num[temp]!=temp){
        arrtemp = num[temp];
        num[temp] = temp;
        num[arrtemp] = arrtemp;
        count += 1;
    }
    if(num[n/2]!=n/2){
        arrtemp = num[n/2];
        num[n/2] = n/2;
        num[arrtemp] = arrtemp;
        count += 1;
    }
    temp = n/2;
    while(temp!=n){
        if(num[temp]!=temp){
            arrtemp = num[temp];
            num[temp] = temp;
            num[arrtemp] = arrtemp;
            count += 1;
        }
        else{
            goto b;
        }
        b:
        temp += (n-temp)/2;
    }

    
    return 0;
}