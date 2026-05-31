#include <bits/stdc++.h>
#include <vector>
#include "GiaoDichDat.h"
#include "GiaoDichNhaPho.h"
#include "GiaoDichCanHo.h"

using namespace std;

int main() {
    vector<GiaoDichDat> dsDat; // khai báo
    vector<GiaoDichNhaPho> dsNha;
    vector<GiaoDichCanHo> dsCanHo;
    int nDat, nNha, nCanHo;
    cout << "Nhap so giao dich dat: "; // nhập số giao dịch đất
    cin >> nDat;
    for (int i = 0; i < nDat; i++) {
        cout << "\nGiao dich dat " << i + 1 << "\n";
        GiaoDichDat gd;
        gd.nhap(); // nhập
        dsDat.push_back(gd);
    }
    cout << "\nNhap so giao dich nha pho: "; // nhập số giao dịch nhà phố
    cin >> nNha;
    for (int i = 0; i < nNha; i++) {
        cout << "\nGiao dich nha pho " << i + 1 << " \n";
        GiaoDichNhaPho gd;
        gd.nhap(); // nhập
        dsNha.push_back(gd);
    }
    cout << "\nNhap so giao dich can ho: "; // nhập số giao dịch căn hộ
    cin >> nCanHo;
    for (int i = 0; i < nCanHo; i++) {
        cout << "\nGiao dich can ho " << i + 1 << " \n";
        GiaoDichCanHo gd;
        gd.nhap(); // nhập
        dsCanHo.push_back(gd);
    }
    cout << endl;
    cout << "So giao dich Dat: " << dsDat.size() << endl; // xuất số giao dịch từng loại
    cout << "So giao dich Nha pho: " << dsNha.size() << endl;
    cout << "So giao dich Can ho: " << dsCanHo.size() << endl;
    double tong = 0;
    for (int i = 0; i < dsCanHo.size(); i++) {
        tong += dsCanHo[i].thanhTien();
    }
    if (!dsCanHo.empty()) { // trung bình thành tiền của căn hộ
        cout << "\nTrung binh thanh tien Can ho: " << tong / dsCanHo.size() << endl;
    }
    if (!dsNha.empty()) {
        int vtMax = 0;
        for (int i = 1; i < dsNha.size(); i++) {
            if (dsNha[i].thanhTien() >
                dsNha[vtMax].thanhTien())
                vtMax = i;
        }
        cout << "\nNha pho co gia tri cao nhat:\n";
        dsNha[vtMax].xuat(); // nhà phố có giá trị cao nhất
    }
    cout << "\nDanh sach cac giao dich cua thang 12 nam 2024\n";
    for (int i = 0; i < dsDat.size(); i++) {
        if (dsDat[i].getNgayGD().find("/12/2024")
            != string::npos)
            {dsDat[i].xuat();cout << endl;}
    }
    for (int i = 0; i < dsNha.size(); i++) {
        if (dsNha[i].getNgayGD().find("/12/2024")
            != string::npos)
            {dsNha[i].xuat();cout << endl;}
    }
    for (int i = 0; i < dsCanHo.size(); i++) {
        if (dsCanHo[i].getNgayGD().find("/12/2024")
            != string::npos)
            {dsCanHo[i].xuat(); cout << endl;}
    }
    return 0;
}
