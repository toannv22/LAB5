#include "NhanVienSX.h"
#include <iostream>
using namespace std;

void NhanVienSX::nhap(){ // hàm nhập
    NhanVien::nhap();
    cout << "Nhap luong can ban: ";
    cin >> luongcanban;
    cout << "Nhap so san pham: ";
    cin >> sosp;
}
void NhanVienSX::xuat(){ // hàm xuất
    NhanVien::xuat();
    cout << "Luong can ban: " << luongcanban << endl;
    cout << "So san pham: " << sosp << endl;
}
void NhanVienSX::tinhLuong(){ // hàm tính lương
    luong=luongcanban+sosp*5000;
}
