#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    bool b;
    cin>>n;
    if(n){
        cout<<"True \n";
    } //ถ้า n ไม่ใช่ 0 n จะกลายเป็น 1(true) ถ้าเป็น 0 จะได้ 0(False) แต่ไม่แนะนำวิธีเขียนแบบนี้
    if(n != 0){
        cout<<"Also True \n";
    } //แบบนี้ปลอดภัยกว่า
    cout<<-5%-3<<'\n'; //modulo จะติดลบตามตัวตั้งเท่านั้น
    
    double c = 0.2, d = 0.4;
    c += 0.2;
    if(c==d){ // การเทียบ double กับ double มักจะได้ผลที่แปลกไปจากที่เราคิดเอง เพราะค่ามันจะเพี้ยนตำแหน่งหลังๆ
        cout<<"Equal \n";
    }
    const double eq = 1e-9;
    if(fabs(c-d)<eq){
        cout<<"True Equal";
    }
    return 0;
}