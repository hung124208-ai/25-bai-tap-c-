#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
 
int main() {
    string tenPhim;
    int veNguoiLon, veTreEm;
 
    cout << "Nhap ten phim: ";
    getline(cin, tenPhim);
    cout << "Nhap so ve nguoi lon: ";
    cin >> veNguoiLon;
    cout << "Nhap so ve tre em: ";
    cin >> veTreEm;
 
    double doanhThu = veNguoiLon * 10.0 + veTreEm * 6.0;
    double rapGiu = doanhThu * 0.20;
    double nhaPhanPhoi = doanhThu - rapGiu;
 
    cout << fixed << setprecision(2);
    cout << "Ten phim: " << tenPhim << endl;
    cout << "Doanh thu: $" << doanhThu << endl;
    cout << "Rap phim nhan: $" << rapGiu << endl;
    cout << "Nha phan phoi nhan: $" << nhaPhanPhoi << endl;
    return 0;
}