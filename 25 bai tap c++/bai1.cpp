#include <iostream>
#include <iomanip>
using namespace std;
 
int main() {
    double gallons, miles;
    cout << "Nhap so gallon xang: ";
    cin >> gallons;
    cout << "Nhap so dam di duoc: ";
    cin >> miles;
 
    if (gallons > 0) {
        cout << fixed << setprecision(2);
        cout << "So dam di duoc tren moi gallon: " << miles / gallons << endl;
    } else {
        cout << "So gallon phai lon hon 0." << endl;
    }
    return 0;
}