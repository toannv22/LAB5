#include "GiaoDichDat.h"
#include <bits/stdc++.h>
using namespace std;

void GiaoDichDat::nhap() { // hàm nhập
    GiaoDich::nhap();
    cout << "Nhap loai dat (A/B/C): ";
    cin.ignore();
    cin >> loaiDat;
}
double GiaoDichDat::thanhTien() { // hàm tính thành tiền
    if (loaiDat == 'A')
        return dienTich * donGia * 1.5;
    return dienTich * donGia;
}
void GiaoDichDat::xuat() { // hàm xuất
    GiaoDich::xuat();
    cout << "Loai dat: " << loaiDat << endl;
    cout << "Thanh tien: " << thanhTien() << endl;
}
