#include <iostream>
#include <iomanip>
using namespace std;
 
int main() {
    int nam, nu;
    cout << "Nhap so nam: ";
    cin >> nam;
    cout << "Nhap so nu: ";
    cin >> nu;
 
    int tong = nam + nu;
    if (tong > 0) {
        cout << fixed << setprecision(1);
        cout << "Ty le nam: " << nam * 100.0 / tong << "%" << endl;
        cout << "Ty le nu: " << nu * 100.0 / tong << "%" << endl;
    } else {
        cout << "Tong so nguoi phai lon hon 0." << endl;
    }
    return 0;
}