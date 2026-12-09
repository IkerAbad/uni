/*
    FECHA:     20-09-2026
    AUTOR:     Iker
    DESCRIPCIÓN:
        Lee un número entero de dos cifras y escribe el entero formado por esas cifras
        invertidas (45 -> 54).
        (Practica 2, apartado 3.3, programa 1)
    ENTRADAS:  un entero de dos cifras (int)
    SALIDAS:   el entero con las cifras invertidas (int)
    ERRORES:
        Es incorrecto si el número no tiene exactamente dos cifras.
*/
#include <iostream>
using namespace std;
int main()
{
    int nEntero, nInvertido, decena, unidad;
    cout << "Introduce un número de dos cifras: ";
    cin >> nEntero;

    decena = nEntero / 10;
    unidad = nEntero % 10;

    // Operación para invertir las cifras del número
    nInvertido = (unidad * 10) + decena;    

    cout << "Número invertido: " << nInvertido << endl;
    return 0;
}
