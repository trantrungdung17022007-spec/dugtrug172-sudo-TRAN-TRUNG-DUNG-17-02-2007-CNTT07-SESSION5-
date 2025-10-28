#include <stdio.h>
#include <iostream>
#include <iomanip>

int main() {
    double diem;
    std::cout << "Nhap Diem: ";
    if (!(std::cin >> diem)) {
        std::cerr << "Nhap khong hop le.\n";
        return 1;
    }

    if (diem < 0.0 || diem > 10.0) {
        std::cout << "Diem khong hop le (phai trong 0 den 10).\n";
        return 1;
    }

    if (diem >= 8.0) {
        std::cout << "Hoc luc gioi\n";
    } else if (diem >= 6.5) {
        std::cout << "Hoc luc kha\n";
    } else if (diem >= 5.0) {
        std::cout << "Hoc luc trung binh\n";
    } else {
        std::cout << "Hoc luc yeu\n";
    }

    return 0;
}
 
