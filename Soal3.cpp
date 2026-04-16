#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    system ("Cls");

    int angka;
    cout << "Input  : "; cin >> angka;
    cout << "Output : " << endl;

    for (int x = 0; x < angka; x++) {
        int nilai = 1; 
        for (int y = 0; y <= x; y++) {
            cout << nilai << " ";
            nilai = nilai * (x - y) / (y + 1);
        }
        cout << endl;
    }
}