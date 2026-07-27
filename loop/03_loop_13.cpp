#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string sub, s, word;
    int count=0;
    getline(cin, sub); //ใช้ได้ถ้าเคาะ enter แล้วต่อด้วย input ใหม่ ถ้า space เฉยๆ ให้ใช้ cin.ignore()
    getline(cin, s);
    stringstream sentence(s);
    while(sentence>>word){
        word.erase(remove_if(word.begin(),word.end(),[](char c) { //lamda expression! with remove if เอา remove if ย้ายเครื่องหมายไปไว้ข้างหลังและเริ่มลบจากตรงนั้น
            return ispunct(static_cast<unsigned char>(c)); //static_cast สำหรับแปลงค่า
        }), word.end());
        if(word==sub){
            count+=1;
        }
    }
    cout<<count;
    
    return 0;
}