#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    vector<int> vec;
    vector<int> vec1 = {1, 2, 3, 4};
    vector<int> vec2(5, 10); //vector size 5 แต่ละตัวมีค่าเป็น 10
    vec.push_back(10); // เหมือน append คือเพิ่มไว้หลังสุด
    vec.push_back(20);
    vec.push_back(30);
    vec.pop_back(); //เอาตัวหลังสุดออก
    cout<<vec[0];
    cout<<vec.at(0); //เหมือนกับใช้ index
    vec.reserve(100); //จอง memmory ไว้ 100 ที่ ซึ่งมีผลกับ Capacity โดยที่ Capacity ต้องมากกว่า size
    bool isempty = vec.empty(); //เช็คว่าเป็น vector ว่างรึป่าว
    vec.resize(10); // จะปรับ size ใหม่ โดยจะ
    vec.front();// ตัวหน้าสุด
    vec.back();// ตัวหลังสุด
    vec.insert(vec.begin()+1, 15); // ตำแหน่งที่ 1 แทรก 15
    vec.clear(); // ล้าง vector
    vec.erase(find(vec.begin(), vec.end(), 10)); // ลบตัวที่มีค่า 10 ออก
    vec.erase(vec.begin()+1, vec.begin()+2); // ลบจากตำแหน่งหนึ่งไปตำแหน่งหนึ่ง
    return 0;
}