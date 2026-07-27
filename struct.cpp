#include<bits/stdc++.h>
using namespace std;

struct Student
{
    string name;
    int age;
    float gpa;
};


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    Student student1;
    student1.name = "Wadtawan";
    student1.age = 18;
    student1.gpa = 4.00;
    
    Student student2[3];

    student2[0] = {"Tawanwad",15,3.98}; //ต้องใส่ตามลำดับข้อมูลที่ร่างไว้ตาม struct ข้างบน
    student2[1] = {"Nipitphon", 18, 3.82};

    vector<Student> students;
    students.push_back({"Panpleng", 22, 3.75}); // เหมือนข้างบนแต่เป็น vector ซึ่งได้ dynamic size
    return 0;
}