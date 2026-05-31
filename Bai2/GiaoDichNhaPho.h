#ifndef GIAODICHNHAPHO_H
#define GIAODICHNHAPHO_H
#include <bits/stdc++.h>
#include "GiaoDich.h"
using namespace std;

class GiaoDichNhaPho: public GiaoDich
{
    private:
        string loaiNha;
        string diaChi;
    public:
        void nhap();
        void xuat();
        double thanhTien();
};

#endif // GIAODICHNHAPHO_H
