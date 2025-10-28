#include <stdio.h>
#include <iostream>
using namespace std;

int main() {
    float heSoLuong;
    int soNgayCong, chucVu;
    long phuCap = 0, thuong = 0, luong;
    
    cout << "Nhap he so luong: ";
    cin >> heSoLuong;

    cout << "Nhap so ngay cong: ";
    cin >> soNgayCong;

    cout << "Nhap chuc vu (1: Nhan vien, 2: To truong, 3: Quan ly): ";
    cin >> chucVu;

    switch (chucVu) {
        case 1:
            phuCap = 500000;
            break;
        case 2:
            phuCap = 1000000;
            break;
        case 3:
            phuCap = 2000000;
            break;
        default:
            cout << "Chuc vu khong hop le!" << endl;
            return 0;
    }

    if (soNgayCong > 26) {
        thuong = (soNgayCong - 26) * 200000;
    }

    luong = soNgayCong * 160000 * heSoLuong + phuCap + thuong;

    cout << "Phu cap: " << phuCap << " VND" << endl;
    cout << "Thuong: " << thuong << " VND" << endl;
    cout << "Tong luong: " << luong << " VND" << endl;

    return 0;
} 
