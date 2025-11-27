//Proponer un ejercicio original que permita practicar todos los conceptos
//vistos hasta ahora en C++, incluyendo:
//• Funciones (pueden usar funciones normales, sobrecargadas o
//plantillas).
//• Estructuras condicionales
//• Estructuras de repetición
//• Recursión
#include <iostream>
using namespace std;
                                             // Función recursiva para calcular el factorial de un número
int factorial(int n) 
{
    if (n <= 1) return 1;                      // Caso base
    return n * factorial(n - 1);               // Llamada recursiva
}
                                              // Función para verificar si un número es primo
bool prim(int n) {
    if (n <= 1) return false;                     // Los números menores o iguales a 1 no son primos
    for (int i = 2; i * i <= n; i++) {            // Verificar divisibilidad hasta la raíz cuadrada de n
        if (n % i == 0) return false;              // Si es divisible, no es primo
    }
    return true;                               // Si no es divisible por ningún número, es primo
}
int main() {
    int numero;
    cout << "Ingrese un número entero positivo: ";
    cin >> numero;

                                                        // Validar entrada
    if (numero < 0) {
        cout << "Por favor, ingrese un número entero positivo." << endl;
        return 1;
    }

                                                         // Calcular y mostrar el factorial
    int resultadoFactorial = factorial(numero);
    cout << "El factorial de " << numero << " es: " << resultadoFactorial << endl;
 
                                                         // Verificar y mostrar si es primo
    if (prim(numero)) {
        cout << numero << " es un número primo." << endl;
    } else {
        cout << numero << " no es un número primo." << endl;
    }

    return 0;
}
// Este programa solicita al usuario un número entero positivo,
// calcula su factorial utilizando una función recursiva y verifica
// si el número es primo mediante una función que utiliza estructuras
// de repetición y condicionales.
