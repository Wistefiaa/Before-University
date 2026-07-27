#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s1, s2;
    double n1, n2;
    char a1, a2;
    char b1, b2;
    char c1, c2;
    bool m1=true, m2=true;
    cin>>s1>>n1>>a1>>b1>>c1;
    cin>>s2>>n2>>a2>>b2>>c2;
    if(a1>'A'||b1>'C'||c1>'C'){
        m1 = false;
    }
    if(a2>'A'||b2>'C'||c2>'C'){
        m2 = false;
    }
    if(m2==false&&m1!=false){
        cout<<s1;
        goto a;
    }
    if(m1==false&&m2!=false){
        cout<<s2;
        goto a;
    }
    if(m1==false&&m2==false){
        cout<<"None";
    }
    else if(n1!=n2){
        if(n1>n2){
            cout<<s1;
        }
        else cout<<s2;
    }
    else if(a1!=a2){
        if(a1<a2){
            cout<<s1;
        }
        else cout<<s2;
    }
    else if(b1!=b2){
        if(b1<b2){
            cout<<s1;
        }
        else cout<<s2;
    }
    else if(c1!=c2){
        if(c1<c2){
            cout<<s1;
        }
        else cout<<s2;
    }
    else{
        cout<<"Both";
    }
    a:
    return 0;
}