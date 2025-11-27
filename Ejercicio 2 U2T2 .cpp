//Escribe un programa en C++ que reciba un número entero positivo n y
//muestre el número primo más grande que sea menor que n, usando
//funciones recursivas.
#include <iostream>
using namespace std;
bool espri(int num, int divisor)             // Función recursiva para verificar si un número es primo
{
    if (num < 2) 
    {
        return false;
    }
    if (divisor == 1) 
    {
        return true;
    }
    if (num % divisor == 0) 
    {
        return false;
    }
    return espri(num, divisor - 1);
}
int primoGran(int n) 
{
    if (n <= 2) 
    {
        return -1;                         // No hay primos menores que 2
    }
    if (espri(n - 1, n - 2)) 
    {
        return n - 1;
    }
    return primoGran(n - 1);
}
int main()                                 // Función principal
{
    int n;
    cout << "Ingrese un numero entero positivo: ";
    cin >> n;
    int resultado = primoGran(n);
    if (resultado == -1) 
    {
        cout << "No hay numeros primos menores que " << n << "." << endl;
    } 
    else 
    {
        cout << "El numero primo mas grande menor que " << n << " es: " << resultado << endl;
    }
    return 0;
}
 
