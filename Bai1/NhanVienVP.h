#ifndef NHANVIENVP_H
#define NHANVIENVP_H
#include "NhanVien.h"

class NhanVienVP:public NhanVien
{
    private:
        int songaylamviec;
    public:
        void nhap();
        void xuat();
        void tinhLuong();
};

#endif // NHANVIENVP_H
