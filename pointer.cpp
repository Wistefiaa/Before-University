#include<iostream>
using namespace std;

void helloFunction(int a) {
    cout<< "Hello Number: "<<a<<'\n';
}

int* createArray(int size){ // มักใช้ pointer funtion ในการ return array เพราะ function ปกติไม่สามารถ return array ได้
    int* arr = new int[size]; // Dynamically allocate memory จองพื้นที่

    for (int i=0; i < size; ++i){
        arr[i] = i * i;
    }

    return arr; // return address ของ arr
}

void addeach(int* arr, int size){
    for(int i=0; i<=size; i++){
        arr[i] += 1;
    }

}

int main(){
    
    int arr[] = {1,2,3,4,5};
    int* ptrarr = arr; // &arr[0] คือ pointer ptr เก็บ address index ที่ 0 ของ arr
    ptrarr += 1; // &arr[1]
    cout<<ptrarr; //จะออกมาเป็น address index ที่ 0 ของ arr
    void (*functionPrt)(int) = helloFunction; // การใช้ pointer ชี้ function
    functionPrt(4);

    int size = 5;
    int* myArray = createArray(size);
    for (int i=0; i < size; ++i){
        cout<<myArray[i]<<' ';
    }
    delete[] myArray; //ลบข้อมูลออกจาก Address เพื่อคืน memory

    addeach(arr, 5);
}
