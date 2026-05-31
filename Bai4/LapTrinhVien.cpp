#include "LapTrinhVien.h"
#include <bits/stdc++.h>
using namespace std;


void LapTrinhVien::nhap() // hàm nhập
{
    NhanVien::nhap();
    cout << "So gio overtime: ";
    cin >> soGioOT;
}
void LapTrinhVien::xuat() // hàm xuất
{
    cout << "\nLAP TRINH VIEN \n";
    NhanVien::xuat();
    cout << "So gio OT: " << soGioOT << endl;
    cout << "Luong: " << tinhLuong() << endl;
}
double LapTrinhVien::tinhLuong() // hàm tính lương
{
    return luongCoBan + soGioOT * 200000;
}
