#include <iostream>
#include <iomanip>
using namespace std;
 
int main() {
    double vay, baoHiem, xang, dau, lop, baoDuong;
    cout << "Nhap chi phi vay hang thang: ";
    cin >> vay;
    cout << "Nhap chi phi bao hiem: ";
    cin >> baoHiem;
    cout << "Nhap chi phi xang: ";
    cin >> xang;
    cout << "Nhap chi phi dau: ";
    cin >> dau;
    cout << "Nhap chi phi lop: ";
    cin >> lop;
    cout << "Nhap chi phi bao duong: ";
    cin >> baoDuong;
 
    double thang = vay + baoHiem + xang + dau + lop + baoDuong;
    cout << fixed << setprecision(2);
    cout << "Tong chi phi hang thang: $" << thang << endl;
    cout << "Tong chi phi hang nam: $" << thang * 12 << endl;
    return 0;
}