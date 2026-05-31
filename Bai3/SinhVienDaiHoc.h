#ifndef SINHVIENDAIHOC_H
#define SINHVIENDAIHOC_H
#include <bits/stdc++.h>
#include "SinhVien.h"
using namespace std;

class SinhVienDaiHoc: public SinhVien
{
    private:
        string tenLuanVan;
        float diemLuanVan;
    public:
        void nhap();
        void xuat();
        bool totNghiep();
};

#endif // SINHVIENDAIHOC_H
