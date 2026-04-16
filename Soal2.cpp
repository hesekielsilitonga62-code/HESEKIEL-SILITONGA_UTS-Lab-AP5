#include <iostream>
#include <cstdlib>
using namespace std;

int main (){
    system ("Cls");

    int fibonaci [100];
    int suku1sebelumn = 1;
    int suku2sebelumn = 1;

    cout << " INPUT = ";
    int n;
    cin >> n;

    fibonaci [0] = 0;
    fibonaci [1] = suku1sebelumn;
    fibonaci [2] = suku2sebelumn;

      for (int i = 3; i <= n; i++){
                fibonaci[i] = suku1sebelumn + suku2sebelumn;
                suku1sebelumn = suku2sebelumn;
                suku2sebelumn = fibonaci[i];
        }

    cout << endl;
    cout << "Jumlah : " << fibonaci[n] << endl;
}