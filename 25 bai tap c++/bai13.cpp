#include <iostream>
#include <iomanip>
using namespace std;
 
int main() {
    const double YEN_PER_DOLLAR = 98.93;
    const double EUROS_PER_DOLLAR = 0.74;
    double dollar;
 
    cout << "Nhap so tien USD: ";
    cin >> dollar;
 
    cout << fixed << setprecision(2);
    cout << dollar << " USD = " << dollar * YEN_PER_DOLLAR << " Yen" << endl;
    cout << dollar << " USD = " << dollar * EUROS_PER_DOLLAR << " Euros" << endl;
    return 0;
}