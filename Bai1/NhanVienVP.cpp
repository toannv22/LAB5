#include "NhanVienVP.h"
#include <iostream>
using namespace std;

void NhanVienVP::nhap(){ // hàm nhập
    NhanVien::nhap();
    cout << "Nhap so ngay lam viec: ";
    cin >> songaylamviec;
}
void NhanVienVP::xuat(){ // hàm xuất
    NhanVien::xuat();
    cout << "So ngay lam viec: " << songaylamviec << endl;
}
void NhanVienVP::tinhLuong(){ // hàm tính lương
    luong=songaylamviec*100000;
}
