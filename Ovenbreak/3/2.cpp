#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    double x1, y1, r1, x2, y2, r2;
    cin>>x1>>y1>>r1>>x2>>y2>>r2;
    double d;
    d = sqrt(pow(x1-x2, 2)+pow(y1-y2, 2));
    if(d==0&&r1-r2==0){
        cout<<"infinity"<<'\n';
        cout<<"yes";
    }
    else if(d==0&&(r1<r2||r2<r1)){
        cout<<"0"<<'\n';
        cout<<"yes";
    }
    else if(r1<r2&&d<2*r1){
        cout<<"0"<<'\n';
        cout<<"yes";
    }
    else if(r2<r1&&d<2*r2){
        cout<<"0"<<'\n';
        cout<<"yes";
    }
    else if (d>r1+r2){
        cout<<"0"<<'\n';
        cout<<"no";
    }
    else if(d==r1+r2){
        cout<<"1"<<'\n';
        cout<<"no";
    }
    else if(d<r1+r2){
        cout<<"2"<<'\n';
        cout<<"yes";
    }
    return 0;
}