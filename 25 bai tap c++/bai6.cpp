#include <iostream>
#include <iomanip>
using namespace std;
 
int main() {
    double banh;
    cout << "Nhap so chiec banh muon lam: ";
    cin >> banh;
 
    if (banh >= 0) {
        double heSo = banh / 48.0;
        cout << fixed << setprecision(2);
        cout << "Luong duong: " << 1.5 * heSo << " coc" << endl;
        cout << "Luong bo: " << 1.0 * heSo << " coc" << endl;
        cout << "Luong bot: " << 2.75 * heSo << " coc" << endl;
    } else {
        cout << "So banh khong hop le." << endl;
    }
    return 0;
}