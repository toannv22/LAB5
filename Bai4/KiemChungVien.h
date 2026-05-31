#ifndef KIEMCHUNGVIEN_H
#define KIEMCHUNGVIEN_H
#include <bits/stdc++.h>
#include "NhanVien.h"
using namespace std;

class KiemChungVien: public NhanVien
{
    private:
        int soLoi;
    public:
        void nhap();
        void xuat();
        double tinhLuong();
};

#endif // KIEMCHUNGVIEN_H
