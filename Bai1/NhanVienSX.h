#ifndef NHANVIENSX_H
#define NHANVIENSX_H
#include "NhanVien.h"

class NhanVienSX:public NhanVien
{
    private:
        int luongcanban;
        int sosp;
    public:
        void nhap();
        void xuat();
        void tinhLuong();
};

#endif // NHANVIENSX_H
