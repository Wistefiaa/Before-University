#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n1, n2, min1=INT_MAX, min2=INT_MAX, max1=INT_MIN, max2=INT_MIN, count=0, mode;
    while(cin>>n1){
        if(n1==-998||n1==-999){
            break;
        }
        cin>>n2;
        if(count%2==0){
            if(n1<min1){
                min1 = n1;
            }
            if(n2>max1){
                max1 = n2;
            }
            if(n2<min2){
                min2 = n2;
            }
            if(n1>max2){
                max2 = n1;
            }
        }
        else{
            if(n2<min1){
                min1 = n2;
            }
            if(n1>max1){
                max1 = n2;
            }
            if(n1<min2){
                min2 = n1;
            }
            if(n2>max2){
                max2 = n1;
            }
        }
        count+=1;
    }
    if(n1==-998){
        cout<<min1<<' '<<max1;
    }
    else{
        cout<<min2<<' '<<max2;
    }
    
    return 0;
}