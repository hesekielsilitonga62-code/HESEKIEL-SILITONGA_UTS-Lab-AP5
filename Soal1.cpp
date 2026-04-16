#include <iostream>
#include <cstdlib>
using namespace std;

int main (){
system ("CLs");

    cout << "INPUT : ";
    int inp, kuadrat, angka_depan, angka_belakang, neon;
    cin  >> inp;

    kuadrat = inp * inp;
    angka_depan = kuadrat / 10;
    angka_belakang = kuadrat % 10;

    neon = angka_depan + angka_belakang;

    if (neon == inp){
        cout << "OUTPUT : ANGKA NEON" ;}
    else {
        cout << "OUTPUT : BUKAN ANGKA NEON";
    }

}