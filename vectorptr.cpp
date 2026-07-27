#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    vector<int> vec = {1, 2, 3};
    int* ptr = vec.data(); // return address ของตัวแรก
    ptr[0] = 10;   
    
    vector<int>::iterator it = vec.begin(); // เหมือน pointer
    cout<<*it;
    for (vector<int>::iterator iter = vec.begin(); iter != vec.end(); ++iter){ // แบบเก่า
        cout<<*iter;
    }
    for (auto i:vec){ //  แบบใหม่ auto จะหาประเภทตัวแปรเอง
        /* for (auto it = vec.begin(); it != vec.end(), ++it){
            auto i = *it;
            ซึ่งเปลือง memmory ระดับหนึ่ง เพราะต้อง ก็อปปี้ address ที่ได้มาให้ i เปรียบว่า i คือกระดาษจดคำตอบของ pointer
            ถ้า auto i = it; จะออกเป็น address ที่ชี้อยู่แทน
        } */
    }
    for (auto& i:vec){ // สามารถเติม const ข้างหน้า auto หากต้องการอ่านอย่างเดียว ไม่ต้องการให้แก้ไขได้
        /* for (auto it = vec.begin(); it!= vec.end(); ++it){
            auto& i = *it ผูกวิญญาณแล้ว i กับ it คือตัวเดียวกัน ข้อดีประหยัด memmory กว่า
        
        }*/
    }
    for (auto it = vec.rbegin(); it != vec.rend(); ++it){
        cout<<*it<<' '; //จะออกมากลับหลัง
    }
    return 0;
}