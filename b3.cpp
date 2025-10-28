#include <stdio.h>
#include <iostream>
using namespace std;

int main() {
    int tuoi;
    const double giaVeCoBan = 20000;
    double giaPhaiTra;

    cout << "Nhap tuoi hanh khach: ";
    cin >> tuoi;

    if (tuoi < 0) {
        cout << "Tuoi khong hop le!" << endl;
        return 1;
    }

    if (tuoi < 6)
        giaPhaiTra = giaVeCoBan * 0;
    else if (tuoi <= 18)
        giaPhaiTra = giaVeCoBan * 0.5;
    else if (tuoi <= 60)
        giaPhaiTra = giaVeCoBan * 1.0;
    else
        giaPhaiTra = giaVeCoBan * 0.7;

    cout << "So tien phai tra: " << giaPhaiTra << " VND" << endl;

    return 0;
} 
