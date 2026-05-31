#ifndef SINHVIEN_H
#define SINHVIEN_H
#include <bits/stdc++.h>
using namespace std;

class SinhVien
{
    protected:
        string maSV;
        string hoTen;
        string diaChi;
        int tongTinChi;
        float diemTB;
    public:
        virtual void nhap();
        virtual void xuat();
        virtual bool totNghiep() = 0;
        float getDiemTB();
};

#endif // SINHVIEN_H
