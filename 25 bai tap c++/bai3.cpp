#include <iostream>
#include <iomanip>
using namespace std;
 
int main() {
    double d1, d2, d3, d4, d5;
    cout << "Nhap 5 diem kiem tra: ";
    cin >> d1 >> d2 >> d3 >> d4 >> d5;
 
    double trungBinh = (d1 + d2 + d3 + d4 + d5) / 5;
    cout << fixed << setprecision(1);
    cout << "Diem trung binh: " << trungBinh << endl;
    return 0;
}