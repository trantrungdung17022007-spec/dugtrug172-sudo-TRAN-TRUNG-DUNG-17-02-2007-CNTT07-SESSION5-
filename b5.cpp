#include <stdio.h>
#include <iostream>
using namespace std;

int main() {
    char c;

    cout << "Nhap mot ky tu: ";
    cin >> c;


    if (c >= 'a' && c <= 'z') {
        char ch = c - 32;
        cout << "Ky tu chu hoa tuong ung: " << ch << endl;
    } 
    else if (c >= 'A' && c <= 'Z') {
        char ch = c + 32;
        cout << "Ky tu chu thuong tuong ung: " << ch << endl;
    } 
    else {
        cout << "Khong phai chu cai!" << endl;
    }

    return 0;
}
