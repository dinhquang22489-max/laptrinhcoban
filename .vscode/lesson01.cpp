//comment trên một dòng
/*
    comment trên nhiều dòng
*/
// sử dụng thư viện #include<tên>    
#include <iostream>
using namespace std;
int main() 
{
    //1. Nhập/Xuất dữ liệu
    // cú pháp nhập: cin>>biến;
    // cú pháp xuất: cout<<chuỗi"<<biến;
    //2.Biến (variable): sử dụng để lưu trữ các giá trị
    // hỗ trơ tính toán trong chương trình
    // cú pháp khai báo biển : kiểu_dữ_liệu tên_biến;
    // Quy tắc đặt tên biến;
    //  + Không sử dụng ký tự đặc biệt,
    //  + Số không được đặt ở đầu
    //  + Phân biệt chữa hoa và chữ thường
    //  + Tên biến là UNIQUE ( không trùng nhau)
    int number = 10;// Interger - số nguyên
    float PI = 3.14;// Float - số thực 
    bool isStundent = true; // Boolean - luận lý 
    char bloodType = 'A';// Character - ký tự 
    //cout<<"Nhóm máu: "<< bloodType;
    //3. toán từ số học (math operators)
    int a = 5, b = 2;
    cout << " a+ b = " << a + b;
    cout << "\na- b = " << a - b;
    cout << "\na* b = " << a * b;
    cout << "\na/ b = " << a / b;
    cout << "\na\% b = " << a % b;// chia lấy phần dư
    return 0;
}