#include "GiaoDichCanHo.h"
#include <bits/stdc++.h>
using namespace std;

void GiaoDichCanHo::nhap() { // hàm nhập
    GiaoDich::nhap();
    cout << "Nhap ma can: ";
    cin.ignore();
    getline(cin,maCan);
    cout << "Nhap vi tri tang: ";
    cin >> viTriTang;
}
double GiaoDichCanHo::thanhTien() { // hàm tính thành tiền
    if (viTriTang == 1)
        return dienTich * donGia * 2;
    if (viTriTang >=15)
        return dienTich * donGia * 1.2;
    return dienTich * donGia;
}
void GiaoDichCanHo::xuat() { // hàm xuất
    GiaoDich::xuat();
    cout << "Ma can: " << maCan << endl;
    cout << "Vi tri tang: " << viTriTang << endl;
    cout << "Thanh tien: " << thanhTien() << endl;
}
