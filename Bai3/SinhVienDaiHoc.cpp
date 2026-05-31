#include "SinhVienDaiHoc.h"
#include <bits/stdc++.h>
using namespace std;

void SinhVienDaiHoc::nhap() // hàm nhập
{
    SinhVien::nhap();
    cin.ignore();
    cout << "Ten luan van: ";
    getline(cin, tenLuanVan);
    cout << "Diem luan van: ";
    cin >> diemLuanVan;
}

void SinhVienDaiHoc::xuat() // hàm xuất
{
    cout << "\nSINH VIEN DAI HOC\n";
    SinhVien::xuat();
    cout << "Ten luan van: " << tenLuanVan << endl;
    cout << "Diem luan van: " << diemLuanVan << endl;
}
bool SinhVienDaiHoc::totNghiep() // hàm kiểm tra tốt nghiệp
{
    return tongTinChi >= 170 &&
           diemTB >= 5 &&
           diemLuanVan >= 5;
}
