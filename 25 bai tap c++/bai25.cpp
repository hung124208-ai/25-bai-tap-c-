#include <iostream>
#include <string>
using namespace std;
 
int main() {
    string ten, thanhPho, truong, chuyenMon, dongVat, thuCung;
    int tuoi;
 
    cout << "Nhap ten nguoi choi: ";
    getline(cin, ten);
    cout << "Nhap tuoi: ";
    cin >> tuoi;
    cin.ignore();
 
    cout << "Nhap ten thanh pho: ";
    getline(cin, thanhPho);
    cout << "Nhap ten truong dai hoc: ";
    getline(cin, truong);
    cout << "Nhap linh vuc chuyen mon: ";
    getline(cin, chuyenMon);
    cout << "Nhap loai dong vat: ";
    getline(cin, dongVat);
    cout << "Nhap ten thu cung: ";
    getline(cin, thuCung);
 
    cout << "\nThere once was a person named " << ten
         << " who lived in " << thanhPho << ". At the age of "
         << tuoi << ", " << ten << " went to college at " << truong
         << ". " << ten << " graduated and went to work as a "
         << chuyenMon << ". Then, " << ten << " adopted a(n) "
         << dongVat << " named " << thuCung
         << ". They both lived happily ever after!" << endl;
    return 0;
}