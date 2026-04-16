#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    system ("Cls");

    cout << "Input  : "; int angka; cin >> angka;

    int digit[10], armstrong = 0;

    int i, temp;
    for (i = 0 ; i <= 10 ; i++){
        digit [i] = angka % 10; 
        angka /= 10 ;
            for (int j = 0 ; j < temp ; j++){
                armstrong += digit[j] * digit[j] * digit[j];
    }
    }
    
    cout << "Output : ";

    if (angka == armstrong){
        cout << "Angka armstrong";
    
    }
    else {
        cout << "Bukan Armstrong" <<;
    
    }

}