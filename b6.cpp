#include <stdio.h>
#include <iostream>
using namespace std;

int main() {
    double m3, tien = 0;

    cout << "Nhap so met khoi nuoc tieu thu: ";
    cin >> m3;

    if (m3 < 0) {
        cout << "So met khoi khong hop le!" << endl;
        return 1;
    }

    if (m3 <= 10)
        tien = m3 * 6000;
    else if (m3 <= 20)
        tien = 10 * 6000 + (m3 - 10) * 7000;
    else if (m3 <= 30)
        tien = 10 * 6000 + 10 * 7000 + (m3 - 20) * 8500;
    else
        tien = 10 * 6000 + 10 * 7000 + 10 * 8500 + (m3 - 30) * 10000;

    cout << "Tong tien nuoc phai tra: " << tien << " VND" << endl;

    return 0;
} 
