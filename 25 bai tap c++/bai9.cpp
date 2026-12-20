#include <iostream>
using namespace std;
 
int main() {
    int soBanh;
    const int CALO_MOI_KHAU_PHAN = 300;
    const int BANH_MOI_TUI = 30;
    const int KHAU_PHAN = 10;
 
    cout << "Nhap so chiec banh da an: ";
    cin >> soBanh;
 
    double caloMoiChiec = (KHAU_PHAN * CALO_MOI_KHAU_PHAN) / 30.0;
    cout << "Luong calories da tieu thu: " << soBanh * caloMoiChiec << endl;
    return 0;
}