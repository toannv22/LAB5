#include <bits/stdc++.h>
#include <vector>
#include "NhanVien.h"
#include "LapTrinhVien.h"
#include "KiemChungVien.h"

using namespace std;

int main()
{
    vector<NhanVien*> ds; // khai báo danh sách
    int n;
    cout << "Nhap so nhan vien: ";// nhập số nhân viên
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cout << "\nNHAN VIEN " << i + 1 << " \n";
        cout << "1. Lap trinh vien\n";
        cout << "2. Kiem chung vien\n";
        cout << "Chon loai: "; // chọn loại
        int loai;
        cin >> loai;
        NhanVien* nv = nullptr;
        if (loai == 1)
            nv = new LapTrinhVien();
        else
            nv = new KiemChungVien();
        nv->nhap(); // nhập
        ds.push_back(nv);
    }
    cout << "\nDANH SACH NHAN VIEN\n";
    for (NhanVien* nv : ds)
    {
        nv->xuat(); // xuất danh sách nhân viên
        cout << endl;
    }
    double tongLuong = 0;
    for (NhanVien* nv : ds)
        tongLuong += nv->tinhLuong();// tính tổng lương
    double luongTB = tongLuong / ds.size();
    cout << "\nLuong trung binh: " << luongTB << endl;
    cout << "\nNHAN VIEN LUONG < TB \n";
    for (NhanVien* nv : ds)
    {
        if (nv->tinhLuong() < luongTB)
        {
            nv->xuat();
            cout << endl;
        }
    }
    NhanVien* maxNV = ds[0];
    NhanVien* minNV = ds[0];
    for (NhanVien* nv : ds)
    {
        if (nv->tinhLuong() > maxNV->tinhLuong())
            maxNV = nv;
        if (nv->tinhLuong() < minNV->tinhLuong())
            minNV = nv;
    }
    cout << "\nNHAN VIEN LUONG CAO NHAT \n";
    maxNV->xuat();
    cout << "\nNHAN VIEN LUONG THAP NHAT \n";
    minNV->xuat();
    LapTrinhVien* maxLTV = nullptr;
    for (NhanVien* nv : ds)
    {
        LapTrinhVien* ltv = dynamic_cast<LapTrinhVien*>(nv);
        if (ltv)
        {
            if (maxLTV == nullptr ||
                ltv->tinhLuong() > maxLTV->tinhLuong())
            {
                maxLTV = ltv;
            }
        }
    }
    if (maxLTV)
    {
        cout << "\nLAP TRINH VIEN LUONG CAO NHAT n";
        maxLTV->xuat();
    }
    KiemChungVien* minKCV = nullptr;
    for (NhanVien* nv : ds)
    {
        KiemChungVien* kcv = dynamic_cast<KiemChungVien*>(nv);
        if (kcv)
        {
            if (minKCV == nullptr ||
                kcv->tinhLuong() < minKCV->tinhLuong())
            {
                minKCV = kcv;
            }
        }
    }
    if (minKCV)
    {
        cout << "\nKIEM CHUNG VIEN LUONG THAP NHAT \n";
        minKCV->xuat();
    }
    return 0;
}
