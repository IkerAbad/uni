/*
    FECHA:     04-10-2026
    AUTOR:     Iker
    DESCRIPCIÓN:
        Dado un número entero, determina cuántos dígitos tiene.
        (Practica 4, apartado 3.7, programa 4)
    ENTRADAS:  un entero n (int)
    SALIDAS:   el número de dígitos (int)
    ERRORES:
        Es incorrecto si n = 0 o negativo (decide el criterio y escríbelo).
*/
#include <iostream>

using namespace std;

int main()
{
    int num, i;

    cout << "Introduce un número: ";
    cin >> num;

    i = 0;
    do
    {
        num = num / 10;
        i++;
    } while (num != 0);

    cout << "Número de dígitos: " << i;

    return 0;
}
