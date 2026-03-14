#include <iostream>
#include <string>
using namespace std;

class HocSinh {
private:
    string hoTen;
    float diemToan;
    float diemVan;

public:
    HocSinh() {
        hoTen = "Null";
        diemToan = 0;
        diemVan = 0;
    }
    //Input: nhap thong tin hoc sinh
    //Output: khong co
    //Feature: nhap thong tin hoc sinh
    void nhap() {
        cout << "Nhap ten hoc sinh: ";
        getline(cin, hoTen);

        cout << "Nhap diem Toan: ";
        cin >> diemToan;

        cout << "Nhap diem Van: ";
        cin >> diemVan;
    }
    //Input: khong co
    //Output: khong co
    //Feature: tinh diem trung binh
    float tinhDTB() {
        return (diemToan + diemVan) / 2.0;
    }

    //Input: khong co
    //Output: xuat thong tin hoc sinh
    //Feature: xuat thong tin hoc sinh
    void xuat() {
        cout << "Ten: " << hoTen << endl;
        cout << "Diem Toan: " << diemToan << endl;
        cout << "Diem Van: " << diemVan << endl;
        cout << "Diem Trung Binh: " << tinhDTB() << endl;
    }
};

int main() {
    HocSinh hs;
    hs.nhap();
    hs.xuat();
    return 0;
}
