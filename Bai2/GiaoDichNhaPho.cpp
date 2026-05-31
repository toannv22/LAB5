#include "GiaoDichNhaPho.h"
#include <bits/stdc++.h>
using namespace std;

void GiaoDichNhaPho::nhap() { // hàm nhập
    GiaoDich::nhap();
    cout << "Nhap loai nha(thuong/cao cap): ";
    cin.ignore();
    getline(cin,loaiNha);
    cout << "Nhap dia chi: ";
    getline(cin,diaChi);
}
double GiaoDichNhaPho::thanhTien() { // hàm tính thành tiền
    if (loaiNha == "cao cap")
        return dienTich * donGia ;
    return dienTich * donGia * 0.9;
}
void GiaoDichNhaPho::xuat() { // hàm xuất
    GiaoDich::xuat();
    cout << "Loai nha: " << loaiNha << endl;
    cout << "Dia chi: " << diaChi << endl;
    cout << "Thanh tien: " << thanhTien() << endl;
}
