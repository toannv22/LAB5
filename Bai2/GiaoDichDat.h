#ifndef GIAODICHDAT_H
#define GIAODICHDAT_H
#include <bits/stdc++.h>
#include "GiaoDich.h"
using namespace std;

class GiaoDichDat: public GiaoDich
{
    private:
        char loaiDat;
    public:
        void nhap();
        void xuat();
        double thanhTien();
};

#endif // GIAODICHDAT_H
