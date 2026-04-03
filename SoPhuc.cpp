#include <iostream>
#include "SoPhuc.h"
using namespace std;

// Hàm nhập có kiểm tra lỗi (nhập chữ)
void SoPhuc::Nhap() {
    while (true) {
        cout << "Nhap phan thuc: ";
        cin >> iThuc;

        if (cin.fail()) {
            cout << "Loi! Vui long nhap so.\n";
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }
        break;
    }

    while (true) {
        cout << "Nhap phan ao: ";
        cin >> iAo;

        if (cin.fail()) {
            cout << "Loi! Vui long nhap so.\n";
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }
        break;
    }
}

void SoPhuc::Xuat() {
    cout << iThuc;
    if (iAo >= 0) cout << " + " << iAo << "i";
    else cout << " - " << -iAo << "i";
}

// a + b
SoPhuc SoPhuc::Tong(SoPhuc b) {
    SoPhuc kq;
    kq.iThuc = iThuc + b.iThuc;
    kq.iAo = iAo + b.iAo;
    return kq;
}

// a - b
SoPhuc SoPhuc::Hieu(SoPhuc b) {
    SoPhuc kq;
    kq.iThuc = iThuc - b.iThuc;
    kq.iAo = iAo - b.iAo;
    return kq;
}

// a * b
SoPhuc SoPhuc::Tich(SoPhuc b) {
    SoPhuc kq;
    kq.iThuc = iThuc * b.iThuc - iAo * b.iAo;
    kq.iAo = iThuc * b.iAo + iAo * b.iThuc;
    return kq;
}

// a / b
SoPhuc SoPhuc::Thuong(SoPhuc b) {
    SoPhuc kq;
    float mau = b.iThuc * b.iThuc + b.iAo * b.iAo;

    if (mau == 0) {
        cout << "Loi: Khong the chia cho so phuc 0!\n";
        kq.iThuc = kq.iAo = 0;
        return kq;
    }

    kq.iThuc = (iThuc * b.iThuc + iAo * b.iAo) / mau;
    kq.iAo = (iAo * b.iThuc - iThuc * b.iAo) / mau;
    return kq;
}