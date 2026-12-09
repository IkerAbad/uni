/*
    FECHA:     04-10-2026
    AUTOR:     Iker
    DESCRIPCIÓN:
        Dado un número entero n > 0, determina si es primo.
        (Practica 4, apartado 3.7, programa 1)
    ENTRADAS:  un entero n (int)
    SALIDAS:   si es primo o no (mensaje por pantalla)
    ERRORES:
        Es incorrecto si n <= 0.
*/
#include <iostream>

using namespace std;

int main()
{
    int entero, i;
    bool esPrimo;

    esPrimo = true;

    cout << "Introduce un número: ";
    cin >> entero;

    if (entero < 2)
    {
        cout << "El número no es primo.";
        return 0;
    }
    else
    {
        
        for (i = 2; i * i <= entero && esPrimo; i++)
        {
            if (entero % i == 0)
            {
                esPrimo = false;
            }
        }
    }

    if (esPrimo)
    {
        cout << "El número es primo.";
    }
    else
    {
        cout << "El número no es primo.";
    }

    return 0;
}
