#include <iostream>
#include <iomanip>
using namespace std;
 
int main() {
    double giaTriThuc, thueMoi100;
    const double MIEN_THUE = 5000.0;
 
    cout << "Nhap gia tri thuc cua tai san: $";
    cin >> giaTriThuc;
    cout << "Nhap thue suat moi 100 USD gia tri danh gia: $";
    cin >> thueMoi100;
 
    double giaTriDanhGia = giaTriThuc * 0.60;
    double giaTriChiuThue = giaTriDanhGia - MIEN_THUE;
    if (giaTriChiuThue < 0) giaTriChiuThue = 0;
 
    double thueNam = giaTriChiuThue / 100.0 * thueMoi100;
    cout << fixed << setprecision(2);
    cout << "Gia tri danh gia: $" << giaTriDanhGia << endl;
    cout << "Gia tri sau mien thue: $" << giaTriChiuThue << endl;
    cout << "Thue hang nam: $" << thueNam << endl;
    cout << "Thue hang quy: $" << thueNam / 4 << endl;
    return 0;