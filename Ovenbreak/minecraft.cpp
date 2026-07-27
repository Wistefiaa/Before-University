#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int d, r, l, count=0;
    bool st = true;
    cin>>d>>r>>l;
    if((d+r)%2!=0||d<4||r<2){
        st = false;
        count +=1;
    }
    if(r*15<d){
        st = false;
        count +=1;    }
    if(l-8>d-4){
        st = false;
        count +=1;
    }
    if(st==false){
        cout<<"No"<<' '<<count;
    }
    else{
        int allside = d+r-4;
        int s1 = allside/2;
        int s2 = (s1/2+s1%2)+2;
        s1 = (s1/2)+2;
        int wide, length;
        if(s1>s2){
            wide = s2;
            length = s1;
        }
        else{
            wide = s1;
            length = s2;
        }
        cout<<"Yes"<<' '<<wide<<' '<<length;
    }
    
    return 0;
}