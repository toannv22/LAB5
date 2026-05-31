#ifndef LAPTRINHVIEN_H
#define LAPTRINHVIEN_H
#include <bits/stdc++.h>
#include "NhanVien.h"
using namespace std;

class LapTrinhVien: public NhanVien
{
    private:
        int soGioOT;
    public:
        void nhap();
        void xuat();
        double tinhLuong();
};

#endif // LAPTRINHVIEN_H
