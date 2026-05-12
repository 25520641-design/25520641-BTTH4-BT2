#include <iostream>
#include "bt2.h"

using namespace std;

int main() {
    cPhanSo ps1, ps2;

    cout << " NHAP PHAN SO 1 \n";
    cin >> ps1;

    cout << " NHAP PHAN SO 2 \n";
    cin >> ps2;

    cout << "\n KET QUA PHEP TINH \n";
    cout << "Tong: " << ps1 + ps2 << "\n";
    cout << "Hieu: " << ps1 - ps2 << "\n";
    cout << "Tich: " << ps1 * ps2 << "\n";
    cout << "Thuong: " << ps1 / ps2 << "\n";

    cout << "\n KET QUA SO SANH \n";
    if (ps1 == ps2) {
        cout << "Hai phan so bang nhau (==)\n";
    }
    if (ps1 > ps2) {
        cout << "Phan so 1 lon hon phan so 2 (>)\n";
    }
    if (ps1 < ps2) {
        cout << "Phan so 1 nho hon phan so 2 (<)\n";
    }

    cPhanSo ps3 = 10;
    cout << "\n KHOI TAO TU SO NGUYEN \n";
    cout << "Phan so 3: " << ps3 << "\n";

    return 0;
}
