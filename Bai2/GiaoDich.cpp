#include "GiaoDich.h"
#include <bits/stdc++.h>
using namespace std;

void GiaoDich::nhap() { // hàm nhập
    cin.ignore();
    cout << "Nhap ma giao dich: ";
    getline(cin, maGD);
    cout << "Nhap ngay giao dich: ";
    getline(cin, ngayGD);
    cout << "Nhap don gia: ";
    cin >> donGia;
    cout << "Nhap dien tich: ";
    cin >> dienTich;
}
void GiaoDich::xuat() { // hàm xuất
    cout << "Ma GD: " << maGD << endl;
    cout << "Ngay GD: " << ngayGD << endl;
    cout << "Don gia: " << donGia << endl;
    cout << "Dien tich: " << dienTich << endl;
}
string GiaoDich::getNgayGD() { // hàm trả ngày giao dịch
    return ngayGD;
}
