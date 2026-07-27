#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int e, w, r, m, d, count=0;
    cin>>e>>w>>r>>m>>d;
    if(e>70){
        if(w>2){
            count +=1;
        }
        else{
            if(d>400000){
                count+=1;
            }
        }
    }
    else{
        if(d>600000){
            count+=1;
        }
    }
    if(w>3){
        if(m>5){
            count+=1;
        }
        else{
            if(r==1){
                count+=1;
            }
        }
    }
    else{
        if(r==1){
            if(m>7){
                count+=1;
            }
        }
    }
    if(r==1){
        if(d>300000){
            if(m>6){
                count+=1;
            }
            else{
                if(w>2){
                    count+=1;
                }
            }
        }
        else{
            if(e>60){
                count+=1;
            }
        }
    }
    else{
        if(e>80){
            if(d>500000){
                if(w>1){
                    count+=1;
                }
            }
        }
    }
    
    if(count>=2) cout<<"GUILTY";
    else cout<<"NOT GUILTY";
    
    return 0;
}