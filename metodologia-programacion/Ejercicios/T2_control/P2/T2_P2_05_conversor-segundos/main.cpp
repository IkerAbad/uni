/*
    FECHA:     20-09-2026
    AUTOR:     Iker
    DESCRIPCIÓN:
        Convierte una cantidad positiva de segundos en horas, minutos y segundos.
    ENTRADAS:  cantidad (int), número de segundos
    SALIDAS:   horas, minutos y segundos (int)
    ERRORES:
        Es incorrecto si la cantidad es menor que cero.
*/
#include <iostream>
using namespace std;
int main()
{
    int cantidad;   //variable entrada
    int horas,minutos,segundos; //variables salida
    int aux; //variable auxiliar

    //teclado
    cout << "Introduce una cantidad de segundos: ";
    cin >> cantidad;

    //cálculo
    horas = cantidad / 3600;
    aux = cantidad % 3600;
    minutos = aux / 60;
    segundos = aux % 60;

    //salida
    cout << "Horas: " << horas << endl;
    cout << "Minutos: " << minutos << endl;
    cout << "Segundos: " << segundos << endl;
    return 0;
}
