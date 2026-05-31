#ifndef GIAODICHCANHO_H
#define GIAODICHCANHO_H
#include <bits/stdc++.h>
#include "GiaoDich.h"
using namespace std;

class GiaoDichCanHo: public GiaoDich
{
    private:
        string maCan;
        int viTriTang;
    public:
        void nhap();
        void xuat();
        double thanhTien();
};

#endif // GIAODICHCANHO_H
