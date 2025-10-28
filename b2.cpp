#include <stdio.h>
#include <iostream>
using namespace std;

int main() {
    double thuNhap, thue;
    cout << "Nhap muc thu nhap (trieu dong): ";
    cin >> thuNhap;

    if (thuNhap < 0) {
        cout << "Thu nhap khong hop le!\n";
        return 1;
    }

    double thueSuat;

    if (thuNhap <= 5)
        thueSuat = 5;
    else if (thuNhap <= 10)
        thueSuat = 10;
    else
        thueSuat = 15;

    thue = thuNhap * thueSuat / 100.0;

    cout << "Thue suat: " << thueSuat << "%" << endl;
    cout << "So tien thue phai dong: " << thue << " trieu dong" << endl;

    return 0;
}
 
