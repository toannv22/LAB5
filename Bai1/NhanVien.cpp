#include "NhanVien.h"
#include <bits/stdc++.h>
using namespace std;

void NhanVien::nhap(){ // hàm nhập
    cin.ignore();
    cout << "Nhap ho ten:";
    getline(cin,hoten);
    cout << "Nhap ngay sinh:";
    getline(cin,ngaysinh);
}
void NhanVien::xuat(){ // hàm xuất
    cout << "Ho ten: " << hoten << endl;
    cout << "Ngay sinh: " << ngaysinh << endl;
    cout << "Luong: " << luong << endl;
}
double NhanVien::getLuong(){ // hàm trả giá trị lương
    return luong;
}
string NhanVien::getNgaySinh(){ // hàm trả ngày sinh
    return ngaysinh;
}
