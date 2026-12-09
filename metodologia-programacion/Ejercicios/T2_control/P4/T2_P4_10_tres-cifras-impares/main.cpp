/*
    FECHA:     04-10-2026
    AUTOR:     Iker
    DESCRIPCIÓN:
        Muestra por pantalla todos los números de tres cifras cuyas tres cifras son impares.
        (Practica 4, apartado 3.7, programa 3)
    ENTRADAS:  ninguna
    SALIDAS:   la lista de números (por pantalla)
    ERRORES:
        No tiene entradas, luego no hay valores incorrectos.
*/
#include <iostream>

using namespace std;

int main()
{
    int centena, decena, unidad, numero;
    
    cout << "Lista de números: " << endl;


    for (numero = 100 ; numero <= 999; numero++){
        centena = numero / 100;
        decena = (numero / 10) % 10;
        unidad = numero % 10;
        if (centena % 2 == 1 && decena % 2 == 1 && unidad % 2 == 1) {
            cout << numero << endl;
        }
    }


    return 0;
}
