#include <iostream>
#include <cmath>
using namespace std;

class PhanSo {
private:
    int tuSo;
    int mauSo;

public:
    PhanSo() { tuSo = 0; mauSo = 1; }
    //Input: nhap tu so va mau so
    //Output: khong co
    //Feature: Nhap tu so va mau so
    void nhap() {
        cout << "Nhap tu so: "; cin >> tuSo;
        do
            { cout << "Nhap mau so (khac 0): ";
                cin >> mauSo;
            }
            while (mauSo == 0);
    }
    //Input: khong co
    //Output: xuat phan so
    //Feature: xuat phan so
    void xuat()
    {
        cout << tuSo << "/" << mauSo << endl;
    }
    //Input: khong co
    //Output: khong co
    //Feature: rut gon phan so
    void rutGon() {
        int a = abs(tuSo);
        int b = abs(mauSo);
        if (a != 0) {
            while (a != b) {
                if (a > b) a = a - b;
                else b = b - a;
            }
            tuSo = tuSo / a;
            mauSo = mauSo / a;
        }
    }

    //Input: khong co
    //Output: tong cua 2 phan so
    //Feature: cong hai phan so va rut gon
    PhanSo cong(PhanSo phanso2) {
        PhanSo ketqua;
        ketqua.tuSo = tuSo * phanso2.mauSo + phanso2.tuSo * mauSo;
        ketqua.mauSo = mauSo * phanso2.mauSo;
        ketqua.rutGon();
        return ketqua;
    }
    //Input: khong co
    //Output: hieu cua 2 phan so
    //Feature: tru hai phan so va rut gon
    PhanSo tru(PhanSo phanso2) {
        PhanSo ketqua;
        ketqua.tuSo = tuSo * phanso2.mauSo - phanso2.tuSo * mauSo;
        ketqua.mauSo = mauSo * phanso2.mauSo;
        ketqua.rutGon();
        return ketqua;
    }
    //Input: khong co
    //Output: tich cua 2 phan so
    //Feature: nhan hai phan so va rut gon
    PhanSo tich(PhanSo phanso2) {
        PhanSo ketqua;
        ketqua.tuSo = tuSo * phanso2.tuSo;
        ketqua.mauSo = mauSo * phanso2.mauSo;
        ketqua.rutGon();
        return ketqua;
    }
    //Input: khong co
    //Output: thuong cua 2 phan so
    //Feature: chia hai phan so va rut gon
    PhanSo thuong(PhanSo phanso2) {
        PhanSo ketqua;
        ketqua.tuSo = tuSo * phanso2.mauSo;
        ketqua.mauSo = mauSo * phanso2.tuSo;
        ketqua.rutGon();
        return ketqua;
    }
};

int main() {
    PhanSo phanso1, phanso2, ketqua;
    cout << "Nhap phan so 1:" << endl; phanso1.nhap();
    cout << "Nhap phan so 2:" << endl; phanso2.nhap();

    cout << "Tong: "; ketqua = phanso1.cong(phanso2); ketqua.xuat();
    cout << "Hieu: "; ketqua = phanso1.tru(phanso2); ketqua.xuat();
    cout << "Tich: "; ketqua = phanso1.tich(phanso2); ketqua.xuat();
    cout << "Thuong: "; ketqua = phanso1.thuong(phanso2); ketqua.xuat();

    return 0;
}
