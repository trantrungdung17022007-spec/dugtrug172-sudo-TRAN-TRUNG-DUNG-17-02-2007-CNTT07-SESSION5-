#include <stdio.h>
#include <iostream>
using namespace std;

int main() {
    double a, b, ketqua;
    char toantu;

    cout << "Nhap so thu nhat (a): ";
    cin >> a;
    cout << "Nhap so thu hai (b): ";
    cin >> b;
    cout << "Nhap toan tu (+, -, *, /): ";
    cin >> toantu;

    switch (toantu) {
        case '+':
            ketqua = a + b;
            cout << "Ket qua: " << ketqua << endl;
            break;
        case '-':
            ketqua = a - b;
            cout << "Ket qua: " << ketqua << endl;
            break;
        case '*':
            ketqua = a * b;
            cout << "Ket qua: " << ketqua << endl;
            break;
        case '/':
            if (b == 0)
                cout << "Loi: Khong the chia cho 0!" << endl;
            else {
                ketqua = a / b;
                cout << "Ket qua: " << ketqua << endl;
            }
            break;
        default:
            cout << "Loi: Toan tu khong hop le!" << endl;
            break;
    }

    return 0;
}
 
