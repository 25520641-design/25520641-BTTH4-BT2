#ifndef BT2_H
#define BT2_H

#include <iostream>

using namespace std;

class cPhanSo {
private:
    int tu;
    int mau;

    int UCLN(int a, int b);
    void RutGon();

public:
    cPhanSo(int t = 0, int m = 1);

    cPhanSo operator+(const cPhanSo& ps) const;
    cPhanSo operator-(const cPhanSo& ps) const;
    cPhanSo operator*(const cPhanSo& ps) const;
    cPhanSo operator/(const cPhanSo& ps) const;

    bool operator==(const cPhanSo& ps) const;
    bool operator>(const cPhanSo& ps) const;
    bool operator<(const cPhanSo& ps) const;

    friend istream& operator>>(istream& is, cPhanSo& ps);
    friend ostream& operator<<(ostream& os, const cPhanSo& ps);
};

#endif
