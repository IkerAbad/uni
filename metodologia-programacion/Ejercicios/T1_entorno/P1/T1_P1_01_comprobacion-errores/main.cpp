/*
    FECHA:     18-09-2026
    AUTOR:     Iker
    DESCRIPCIÓN:
        Calcula el valor de un polinomio de tercer grado para un valor concreto de x; los
        coeficientes y la x se introducen por teclado.  (P1, apartado 3.1 -> P1EJ2)
    ENTRADAS:  los coeficientes a, b, c, d y la incógnita x (float)
    SALIDAS:   p = a·x³ + b·x² + c·x + d (float)
    ERRORES:
        No se comprueba nada: si a = 0 el polinomio no es de tercer grado.
*/
	#include <iostream>
	using namespace std;

	int main()
	{
	  float a,b,c,d;	// variables para los coeficientes
	  float x;		// variable para la inc�gnita
	  float p;	// variable para el resultado

	  // Entrada de datos
	  cout << "Introducir los valores de: " << endl;
	  cout << "a = ? ";
	  cin >> a;
	  cout << "b = ? ";
	  cin >> b;
	  cout << "c = ? ";
	  cin >> c;

	  cout << "d = ? ";
	  cin >> d;
	  cout << "x = ? ";
	  cin >> x;

	  // Proceso
	  p = x*(x*(a*x+b)+c)+d;

	  // Salida
	  cout << "La soluci�n es p = " << p;
	  return 0;
	}
