#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    double in=0, count=0, sum=0;
    cin>>in;
    while(in!=-1){
        sum += in;
        count+=1;
        cin>>in;
    }
    if(sum!=0){
        cout<<round((sum/count)*100.0)/100.0;
    }
    else cout<<"No Data";
    
    return 0;
}
