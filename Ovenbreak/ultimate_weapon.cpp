#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    int mn, mx, mxsq, mxside, mnsq, mnside;
    cin>>s>>mn>>mx;
    mxside = (2*mx)+1;
    mxsq = (mxside*mxside);
    mnside = ((mn-1)*2)+1;
    mnsq = mnside*mnside;
    cout<<s<<" has "<<mxsq-mnsq<<" attackable grids";
    
    return 0;
}