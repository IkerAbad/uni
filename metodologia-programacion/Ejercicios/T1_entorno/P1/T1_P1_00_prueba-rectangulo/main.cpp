/*
    FECHA:     18-09-2026
    AUTOR:     Iker
    DESCRIPCIÓN:
        Calcula el área de un rectángulo de base 5 y altura 7 (primer ejemplo de la P1,
        apartado 2.2, para aprender a crear un proyecto y editarlo).
    ENTRADAS:  ninguna (la base y la altura van como constantes)
    SALIDAS:   el área (int)
    ERRORES:
        —
*/
#include <iostream>
#include <clocale>

using namespace std;

int main()
{
    setlocale(LC_CTYPE, "Spanish");

    const int base=5, altura=7;
    int area;

    area = base * altura;
    cout << "El área es: " << area;
    return 0;
}
