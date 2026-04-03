#include <iostream>
#include "SoPhuc.h"
using namespace std;

int main() {
    SoPhuc a, b, kq;

    cout << "Nhap so phuc A:\n";
    a.Nhap();

    cout << "Nhap so phuc B:\n";
    b.Nhap();

    cout << "\nA = "; a.Xuat();
    cout << "\nB = "; b.Xuat();

    cout << "\n\nTong: ";
    kq = a.Tong(b);
    kq.Xuat();

    cout << "\nHieu: ";
    kq = a.Hieu(b);
    kq.Xuat();

    cout << "\nTich: ";
    kq = a.Tich(b);
    kq.Xuat();

    cout << "\nThuong: ";
    kq = a.Thuong(b);
    kq.Xuat();

    return 0;
}