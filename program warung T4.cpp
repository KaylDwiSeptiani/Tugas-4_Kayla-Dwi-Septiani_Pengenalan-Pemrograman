#include <iostream>
using namespace std;

int main () {
        double belanja1, belanja2;
        
        cout << "=== PROGRAM WARUNG - BANDINGKAN BELANJA DUA PELANGGAN ===" << endl;
        
        cout << "Masukan jumlah belanja pelanggan 1: Rp ";
        cin >> belanja1;
        
        cout << "Masukan jumlah belanja pelanggan 2: Rp ";
        cin >> belanja2;
        
        cout << "\n--- HASIL PERBANDINGAN ---" << endl;
        if (belanja1 > belanja2) {
                cout << "Pelanggan 1 belanja lebih banyak daripada Pelanggan 2." << endl;
        } else if (belanja2 > belanja1) {
                cout << "Pelanggan 2 belanja lebih banyak daripada Pelanggan 1." << endl;
        } else {
                cout << "Kedua pelanggan belanja dengan jumlah yang sama."  << endl;
        }
        
        return 0;
        
}