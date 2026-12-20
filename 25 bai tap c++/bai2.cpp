#include <iostream>
#include <iomanip>
using namespace std;
 
int main() {
    int veA, veB, veC;
    cout << "Nhap so ve hang A: ";
    cin >> veA;
    cout << "Nhap so ve hang B: ";
    cin >> veB;
    cout << "Nhap so ve hang C: ";
    cin >> veC;
 
    double tong = veA * 15.0 + veB * 12.0 + veC * 9.0;
    cout << fixed << setprecision(2);
    cout << "Tong tien ve: $" << tong << endl;
    return 0;
}