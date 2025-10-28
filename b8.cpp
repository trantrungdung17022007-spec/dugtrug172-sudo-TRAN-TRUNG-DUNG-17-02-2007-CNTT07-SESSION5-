#include <stdio.h>
#include <iostream>
using namespace std;

int main() {
    int soKWh, loaiHo;
    double tienBacThang = 0, phuPhi = 0, tienDien = 0;

    cout << "Nhap so dien tieu thu (kWh): ";
    cin >> soKWh;

    cout << "Nhap loai ho tieu dung (1: Ho gia dinh, 2: Kinh doanh, 3: San xuat): ";
    cin >> loaiHo;

    if (soKWh <= 50) {
        tienBacThang = soKWh * 1500;
    } else if (soKWh <= 100) {
        tienBacThang = 50 * 1500 + (soKWh - 50) * 2000;
    } else if (soKWh <= 200) {
        tienBacThang = 50 * 1500 + 50 * 2000 + (soKWh - 100) * 2500;
    } else {
        tienBacThang = 50 * 1500 + 50 * 2000 + 100 * 2500 + (soKWh - 200) * 3000;
    }

    switch (loaiHo) {
        case 1:
            phuPhi = tienBacThang * 0.05;
            break;
        case 2:
            phuPhi = tienBacThang * 0.10;
            break;
        case 3:
            phuPhi = tienBacThang * 0.08;
            break;
        default:
            cout << "Loai ho khong hop le!" << endl;
            return 0;
    }

    tienDien = tienBacThang + phuPhi;

    cout << "Tien bac thang: " << tienBacThang << " VND" << endl;
    cout << "Phu phi: " << phuPhi << " VND" << endl;
    cout << "Tong tien dien: " << tienDien << " VND" << endl;

    return 0;
} 
