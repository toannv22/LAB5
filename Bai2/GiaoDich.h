#ifndef GIAODICH_H
#define GIAODICH_H
#include <bits/stdc++.h>
using namespace std;


class GiaoDich
{
    protected:
        string maGD;
        string ngayGD;
        double donGia;
        double dienTich;
    public:
        virtual void nhap();
        virtual void xuat();
        virtual double thanhTien() = 0;
        string getNgayGD();
};

#endif // GIAODICH_H
