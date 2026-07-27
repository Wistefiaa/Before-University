#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, count=0, over=0;
    bool check = false;
    double in, min=1.7976931348623157*pow(10, 308), temp=1.7976931348623157*pow(10, 308); 
    cin>>n;
    for(int i=0; i<n; ++i){
        cin>>in;
        if(in<min){
            min = in;
            count=i+1;
            temp=in;
        }
        if(in>temp){
            over=i+1;
            check = true;
        }
        temp = in;
        
    }
    cout<<"Best Epoch: "<<count<<'\n';
    cout<<"Min Loss: "<<fixed<<setprecision(4)<<min<<'\n';
    if(check==true){
        cout<<"Stop Epoch: "<<over;
    }
    else{
        cout<<"Stop Epoch: "<<"NONE";
    }
    return 0;
}