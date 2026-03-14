#include <iostream>
#include <cmath>
using namespace std;

class PhanSo {
private:
    int tuSo;
    int mauSo;

    //Input: 2 so nguyen a va b
    //Output: tra ve so nguyen la ucln
    //Feature: tim ucln de rut gon
    int timUCLN(int a, int b) {
        a = abs(a); b = abs(b);
        while (a * b != 0) {
            if (a > b) a %= b;
            else b %= a;
        }
        return a + b;
    }

public:
    //Input: khong co
    //Output: khong co
    //Feature: nhap tu so va mau so (mau khac 0)
    void nhap() {
        cout << "Nhap tu so: "; cin >> tuSo;
        do {
            cout << "Nhap mau so (khac 0): "; cin >> mauSo;
        } while (mauSo == 0);
    }

    //Input: khong co
    //Output: Không co
    //Feature: rut gon phan so hien tai
    void rutGon() {
        int ucln = timUCLN(tuSo, mauSo);
        tuSo /= ucln;
        mauSo /= ucln;
    }

    //Input: khong co
    //Output: in ket qua
    //Feature: in ket qua ra man hinh
    void xuat() {
        cout << tuSo << "/" << mauSo << endl;
    }
};

int main() {
    PhanSo phanso;
    phanso.nhap();
    phanso.rutGon();
    cout << "Phan so sau khi rut gon: ";
    phanso.xuat();
    return 0;
}
