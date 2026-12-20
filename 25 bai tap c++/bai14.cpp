#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
 
int main() {
    string thang;
    int nam;
    double tongThu;
 
    cout << "Nhap thang: ";
    cin >> thang;
    cout << "Nhap nam: ";
    cin >> nam;
    cout << "Nhap tong tien thu duoc (da gom thue): $";
    cin >> tongThu;
 
    double doanhThu = tongThu / 1.06;
    double tongThue = tongThu - doanhThu;
    double thueQuan = doanhThu * 0.02;
    double thueBang = doanhThu * 0.04;
 
    cout << fixed << setprecision(2);
    cout << "\nThang: " << thang << " " << nam << endl;
    cout << "Tong tien thu duoc: $" << tongThu << endl;
    cout << "Doanh thu ban hang: $" << doanhThu << endl;
    cout << "Thue quan (2%): $" << thueQuan << endl;
    cout << "Thue bang (4%): $" << thueBang << endl;
    cout << "Tong thue: $" << tongThue << endl;
    return 0;
}