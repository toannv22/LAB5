#include "SinhVien.h"
#include <bits/stdc++.h>
using namespace std;

void SinhVien::nhap() // hàm nhập
{
    cin.ignore();
    cout << "Ma SV: ";
    getline(cin, maSV);
    cout << "Ho ten: ";
    getline(cin, hoTen);
    cout << "Dia chi: ";
    getline(cin, diaChi);
    cout << "Tong tin chi: ";
    cin >> tongTinChi;
    cout << "Diem trung binh: ";
    cin >> diemTB;
}
void SinhVien::xuat() // hàm xuất
{
    cout << "Ma SV: " << maSV << endl;
    cout << "Ho ten: " << hoTen << endl;
    cout << "Dia chi: " << diaChi << endl;
    cout << "Tong tin chi: " << tongTinChi << endl;
    cout << "Diem TB: " << diemTB << endl;
}
float SinhVien::getDiemTB() // hàm trả về điểm TB
{
    return diemTB;
}
