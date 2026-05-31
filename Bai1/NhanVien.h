#ifndef NHANVIEN_H
#define NHANVIEN_H
#include <string>
using namespace std;

class NhanVien
{
protected:
    string hoten;
    string ngaysinh;
    double luong;

public:
    virtual void nhap();
    virtual void xuat();
    virtual void tinhLuong() = 0;
    double getLuong();
    string getNgaySinh();
};

#endif // NHANVIEN_H
