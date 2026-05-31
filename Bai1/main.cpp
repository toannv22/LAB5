#include "NhanVienSX.h"
#include "NhanVienVP.h"
#include <vector>
#include <iostream>
#include "NhanVien.h"
using namespace std;

int main(){
    vector<NhanVien*> ds;// khai báo danh sách nhân viên
    int n, loai;
    cout << "Nhap so nhan vien: ";// nhập số nhân viên
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cout << "\n1. Nhan vien san xuat";
        cout << "\n2. Nhan vien van phong";
        cout << "\nChon loai nhan vien: ";// chọn loại nhân viên
        cin >> loai;
        NhanVien *nv;
        if (loai == 1)
        {
            nv = new NhanVienSX;
        }
        else
        {
            nv = new NhanVienVP;
        }
        nv->nhap();// nhập
        nv->tinhLuong();// tính lương
        ds.push_back(nv);
    }
    double tongLuong = 0;
    cout << endl;
    for (int i = 0; i < ds.size(); i++)
    {
        ds[i]->xuat();// xuất danh sách nhân viên
        cout << endl;
        tongLuong += ds[i]->getLuong();
    }
    cout << "Tong luong cong ty phai tra: ";// tổng lương
    cout << tongLuong << endl;
    double minLuongSX = -1;
    for (int i = 0; i < ds.size(); i++){
    if (dynamic_cast<NhanVienSX*>(ds[i]) != nullptr)
    {
        if (minLuongSX == -1 || ds[i]->getLuong() < minLuongSX)
        {
            minLuongSX = ds[i]->getLuong();
        }
    }
    }
    cout << "\nNhan vien san xuat co luong thap nhat:\n";
    for (int i = 0; i < ds.size(); i++){
    if (dynamic_cast<NhanVienSX*>(ds[i]) != nullptr &&
        ds[i]->getLuong() == minLuongSX)
    {
        ds[i]->xuat();
        cout << endl;
    }
    }
    string lonTuoiVP = "";
    for (int i = 0; i < ds.size(); i++){
    if (dynamic_cast<NhanVienVP*>(ds[i]) != nullptr)
    {
        if (lonTuoiVP == "" || ds[i]->getNgaySinh() < lonTuoiVP)
        {
            lonTuoiVP = ds[i]->getNgaySinh();
        }
    }
    }
    cout << "\nNhan vien van phong lon tuoi nhat:\n";
    for (int i = 0; i < ds.size(); i++){
    if (dynamic_cast<NhanVienVP*>(ds[i]) != nullptr &&
        ds[i]->getNgaySinh() == lonTuoiVP)
    {
        ds[i]->xuat();
        cout << endl;
    }
    }
    return 0;
}
