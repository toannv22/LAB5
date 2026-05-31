#include "KiemChungVien.h"
#include <bits/stdc++.h>
using namespace std;


void KiemChungVien::nhap() // hàm nhập
{
    NhanVien::nhap();
    cout << "So loi phat hien: ";
    cin >> soLoi;
}

void KiemChungVien::xuat() // hàm xuất
{
    cout << "\nKIEM CHUNG VIEN\n";
    NhanVien::xuat();
    cout << "So loi phat hien: " << soLoi << endl;
    cout << "Luong: " << tinhLuong() << endl;
}
double KiemChungVien::tinhLuong() // hàm tính lương
{
    return luongCoBan + soLoi * 50000;
}
