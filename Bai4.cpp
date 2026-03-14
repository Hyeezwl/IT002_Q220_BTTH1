#include <iostream>
using namespace std;

class NgayThangNam {
private:
    int ngay, thang, nam;

    // Ham kiem tra so ngay trong thang
    //Input: khong co
    //Output: khong co
    //Feature: kiem tra nam nhuan trong nam
    int soNgayTrongThang() {
        if (thang == 2) {
            // Kiem tra nam nhuan
            if ((nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0)) {
                return 29;
            }
            return 28;
        }
        if (thang == 4 || thang == 6 || thang == 9 || thang == 11) {
            return 30;
        }
        return 31;
    }

public:
    NgayThangNam() {
        ngay = 1;
        thang = 1;
        nam = 2026;
    }
    //Input: nhap ngay thang nam
    //Output: khong co
    //Feature: nhap ngay thang nam
    void nhap() {
        cout << "Nhap ngay, thang, nam: ";
        cin >> ngay >> thang >> nam;
    }
    //Input: khong co
    //Output: xuat ngay thang nam
    //Feature: xuat ngay thang nam
    void xuat() {
        cout << ngay << "/" << thang << "/" << nam << endl;
    }

    //Input: khong co
    //Output: tra ve 1 doi tuong ngay moi
    //Feature: tinh ngay tiep theo
    NgayThangNam timNgayKeTiep() {
        NgayThangNam ngayMai;
        ngayMai.ngay = ngay;
        ngayMai.thang = thang;
        ngayMai.nam = nam;

        ngayMai.ngay++;
        if (ngayMai.ngay > ngayMai.soNgayTrongThang()) {
            ngayMai.ngay = 1;
            ngayMai.thang++;
            if (ngayMai.thang > 12) {
                ngayMai.thang = 1;
                ngayMai.nam++;
            }
        }
        return ngayMai;
    }
};

int main() {
    NgayThangNam homNay, ngayMai;
    homNay.nhap();

    ngayMai = homNay.timNgayKeTiep();

    cout << "Ngay ke tiep la: ";
    ngayMai.xuat();

    return 0;
}
