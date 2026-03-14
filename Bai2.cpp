#include <iostream>
using namespace std;

class PhanSo {
private:
    int tuSo;
    int mauSo;

public:
    PhanSo() {
        tuSo = 0;
        mauSo = 1;
    }
    //Input: nhap tu so va mau so
    //Output: khong co
    //Feature: nhap tu so va mau so

    void nhap() {
        cout << "Nhap tu so: "; cin >> tuSo;
        do {
            cout << "Nhap mau so (khac 0): "; cin >> mauSo;
        } while (mauSo == 0);
    }

    void xuat() {
        cout << tuSo << "/" << mauSo << endl;
    }

    //Input: 1 doi tuong PhanSo khac.
    //Output: Tra ve doi tuong PhanSo co gia tri lon hon.
    //Feature: So sanh hai phan so.
    PhanSo timMax(PhanSo phanso2) {
        float giaTri1 = (float)tuSo / mauSo;
        float giaTri2 = (float)phanso2.tuSo / phanso2.mauSo;

        if (giaTri1 > giaTri2) {
            // Tao mot phan so moi giong phan so hien tai de tra ve
            PhanSo phansoLonNhat;
            phansoLonNhat.tuSo = tuSo;
            phansoLonNhat.mauSo = mauSo;
            return phansoLonNhat;
        } else {
            return phanso2;
        }
    }
};

int main() {
    PhanSo phanso1, phanso2, phansoMax;
    cout << "Nhap phan so thu 1:" << endl;
    phanso1.nhap();
    cout << "Nhap phan so thu 2:" << endl;
    phanso2.nhap();

    phansoMax = phanso1.timMax(phanso2);

    cout << "Phan so lon nhat la: ";
    phansoMax.xuat();
    return 0;
}
