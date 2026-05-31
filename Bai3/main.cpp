#include <bits/stdc++.h>
#include <vector>
#include "SinhVien.h"
#include "SinhVienCaoDang.h"
#include "SinhVienDaiHoc.h"

using namespace std;

int main()
{
    vector<SinhVien*> ds; // khai báo danh sách
    int n;
    cout << "Nhap so sinh vien: "; // nhập số sinh viên
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int loai;
        cout << "\n1. Sinh vien Cao Dang";
        cout << "\n2. Sinh vien Dai Hoc";
        cout << "\nChon loai: "; // chọn
        cin >> loai;
        SinhVien* sv;
        if (loai == 1)
            sv = new SinhVienCaoDang();
        else
            sv = new SinhVienDaiHoc();
        sv->nhap(); // nhập
        ds.push_back(sv);
    }
    cout << "\nDANH SACH SINH VIEN";
    for (auto sv : ds)
    {
        sv->xuat(); // xuất danh sách sinh viên
        cout << endl;
    }
    cout << "\nSINH VIEN TOT NGHIEP";
    for (auto sv : ds)
    {
        if (sv->totNghiep())
        {
            sv->xuat(); // xuất danh sách sinh viên tốt nghiệp
            cout << endl;
        }
    }
    cout << "\nSINH VIEN KHONG TOT NGHIEP";
    for (auto sv : ds)
    {
        if (!sv->totNghiep())
        {
            sv->xuat(); //  sinh viên không tốt nghiệp
            cout << endl;
        }
    }
    float maxDH = -1;
    float maxCD = -1;
    SinhVien* svDH = NULL;
    SinhVien* svCD = NULL;
    for (auto sv : ds)
    {
        SinhVienDaiHoc* dh =
            dynamic_cast<SinhVienDaiHoc*>(sv);
        if (dh)
        {
            if (dh->getDiemTB() > maxDH)
            {
                maxDH = dh->getDiemTB();
                svDH = dh;
            }
        }
        SinhVienCaoDang* cd =
            dynamic_cast<SinhVienCaoDang*>(sv);
        if (cd)
        {
            if (cd->getDiemTB() > maxCD)
            {
                maxCD = cd->getDiemTB();
                svCD = cd;
            }
        }
    }
    cout << "\nSINH VIEN DAI HOC CO DIEM TB CAO NHAT\n";
    if (svDH)
        svDH->xuat();
    cout << "\nSINH VIEN CAO DANG CO DIEM TB CAO NHAT\n";
    if (svCD)
        svCD->xuat();
    int demDH = 0;
    int demCD = 0;
    for (auto sv : ds)
    {
        if (!sv->totNghiep())
        {
            if (dynamic_cast<SinhVienDaiHoc*>(sv))
                demDH++;
            if (dynamic_cast<SinhVienCaoDang*>(sv))
                demCD++;
        }
    }
    cout << "\nSo SV Dai Hoc khong tot nghiep: "
         << demDH;
    cout << "\nSo SV Cao Dang khong tot nghiep: "
         << demCD;
    return 0;
}
