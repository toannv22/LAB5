#include "SinhVienCaoDang.h"
#include <bits/stdc++.h>
using namespace std;

void SinhVienCaoDang::nhap() // hàm nhập
{
    SinhVien::nhap();
    cout << "Diem thi tot nghiep: ";
    cin >> diemThiTN;
}
void SinhVienCaoDang::xuat() // hàm xuất
{
    cout << "\nSINH VIEN CAO DANG\n";
    SinhVien::xuat();
    cout << "Diem thi TN: " << diemThiTN << endl;
}
bool SinhVienCaoDang::totNghiep() // hàm kiểm tra tốt nghiệp
{
    return tongTinChi >= 120 &&
           diemTB >= 5 &&
           diemThiTN >= 5;
}
