#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    cin>>s;
    int h1, h2, m1, m2, s1, s2, result;
    cin>>h1>>m1>>h2>>m2;
    s1 = (h1*60*60) + (m1*60);
    s2 = ((12+h2)*60*60) + (m2*60);
    result = s2-s1;
    cout<<"Croissant "<<s<<" is out for "<<result/3600<<" hr "<<(result%3600)/60<<" min";    
    return 0;
}