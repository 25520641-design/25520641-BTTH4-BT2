#include "bt2.h"
#include <cmath>

int cPhanSo::UCLN(int a, int b) {
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        int temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

void cPhanSo::RutGon() {
    int ucln = UCLN(tu, mau);
    if (ucln != 0) {
        tu /= ucln;
        mau /= ucln;
    }
    if (mau < 0) {
        tu = -tu;
        mau = -mau;
    }
}

cPhanSo::cPhanSo(int t, int m) {
    tu = t;
    mau = (m != 0) ? m : 1;
    RutGon();
}

cPhanSo cPhanSo::operator+(const cPhanSo& ps) const {
    return cPhanSo(tu * ps.mau + ps.tu * mau, mau * ps.mau);
}

cPhanSo cPhanSo::operator-(const cPhanSo& ps) const {
    return cPhanSo(tu * ps.mau - ps.tu * mau, mau * ps.mau);
}

cPhanSo cPhanSo::operator*(const cPhanSo& ps) const {
    return cPhanSo(tu * ps.tu, mau * ps.mau);
}

cPhanSo cPhanSo::operator/(const cPhanSo& ps) const {
    return cPhanSo(tu * ps.mau, mau * ps.tu);
}

bool cPhanSo::operator==(const cPhanSo& ps) const {
    return (tu * ps.mau == ps.tu * mau);
}

bool cPhanSo::operator>(const cPhanSo& ps) const {
    return (tu * ps.mau > ps.tu * mau);
}

bool cPhanSo::operator<(const cPhanSo& ps) const {
    return (tu * ps.mau < ps.tu * mau);
}

istream& operator>>(istream& is, cPhanSo& ps) {
    is >> ps.tu >> ps.mau;
    if (ps.mau == 0) ps.mau = 1;
    ps.RutGon();
    return is;
}

ostream& operator<<(ostream& os, const cPhanSo& ps) {
    if (ps.tu == 0) {
        os << 0;
    } else if (ps.mau == 1) {
        os << ps.tu;
    } else {
        os << ps.tu << "/" << ps.mau;
    }
    return os;
}
