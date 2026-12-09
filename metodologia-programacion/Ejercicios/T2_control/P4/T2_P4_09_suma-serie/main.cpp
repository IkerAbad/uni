/*
    FECHA:     04-10-2026
    AUTOR:     Iker
    DESCRIPCIÓN:
        Calcula la suma de la serie  1/2 + 2/2^2 + 3/2^3 + ... + n/2^n.
        (Practica 4, apartado 3.7, programa 2)
    ENTRADAS:  un entero n (int)
    SALIDAS:   la suma de la serie (float)
    ERRORES:
        Es incorrecto si n < 1.
*/
#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    int n;
    float suma, i;

    cout << "Introduce un número: ";
    cin >> n;

    suma = 0;

    for (i = 1; i <= n; i++){
        suma = suma + i/pow(2,i);
    }


    cout << suma << endl;


    return 0;
}
