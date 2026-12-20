#include <iostream>
using namespace std;
 
int main() {
    double khoiLuongPallet, tongKhoiLuong;
    const double KHOI_LUONG_MOI_VAT = 12.5;
 
    cout << "Nhap khoi luong pallet rong (pound): ";
    cin >> khoiLuongPallet;
    cout << "Nhap tong khoi luong pallet va vat dung: ";
    cin >> tongKhoiLuong;
 
    double khoiLuongVat = tongKhoiLuong - khoiLuongPallet;
    if (khoiLuongVat >= 0) {
        cout << "So vat dung: " << static_cast<int>(khoiLuongVat / KHOI_LUONG_MOI_VAT) << endl;
    } else {
        cout << "Tong khoi luong khong hop le." << endl;
    }
    return 0;
}