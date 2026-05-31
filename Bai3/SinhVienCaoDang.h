#ifndef SINHVIENCAODANG_H
#define SINHVIENCAODANG_H
#include <bits/stdc++.h>
#include "SinhVien.h"
using namespace std;

class SinhVienCaoDang: public SinhVien
{
    private:
        float diemThiTN;
    public:
        void nhap();
        void xuat();
        bool totNghiep();
};

#endif // SINHVIENCAODANG_H
