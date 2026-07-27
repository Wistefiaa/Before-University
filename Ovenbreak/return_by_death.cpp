#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    double s0, k, d, so, nmax;
    cin>>s0>>k>>d>>so;
    nmax = floor(k/d)+1;
    if(so>s0+nmax*k-((nmax*(nmax-1))/2)*d) cout<<"Give Up";
    else{
        if (s0 >= so){
            cout<<"0";
        }
        else{
            int left=0, right= nmax, ans= nmax;
            while(left<=right){
                int mid = (left+right) /2;
                double S_mid = s0 + (mid*k) - ((mid*(mid-1)/2)*d);
                if (S_mid >= so){
                    ans = mid;
                    right = mid - 1;
                }
                else{
                    left = mid + 1;
                }
            }
            cout<<ans;
        }
    }
    return 0;
}