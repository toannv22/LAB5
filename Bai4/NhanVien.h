#ifndef NHANVIEN_H
#define NHANVIEN_H
#include <bits/stdc++.h>
using namespace std;

class NhanVien
{
    protected:
        string maNV;
        string hoTen;
        int tuoi;
        string sdt;
        string email;
        double luongCoBan;
    public:
        virtual void nhap();
        virtual void xuat();
        virtual double tinhLuong() = 0;
};

#endif // NHANVIEN_H
