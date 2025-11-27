// Escribe un programa en C++ que determine cuántos elementos de la
//serie de Fibonacci se encuentran en el rango entre 1000 y 2000.
//El programa debe usar funciones recursivas para:
//• Generar los números de la serie de Fibonacci.
//• Contar cuántos de esos números están dentro del rango solicitado
#include <iostream>
using namespace std;
int fibonacci(int n)                      // Función recursiva para generar números de Fibonacci
{
    if (n == 0) 
    {
        return 0;
    } 
    else if (n == 1) 
    {
        return 1;
    } 
    else 
    {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}
int contarfibonacciEnRango(int n, int contador)     // Función recursiva para contar números de Fibonacci en el rango 1000-2000
{
    int fib = fibonacci(n);
    if (fib > 2000) 
    {
        return contador;
    }
    if (fib >= 1000 && fib <= 2000) 
    {
        contador++;
    }
    return contarfibonacciEnRango(n + 1, contador);   // Llamada recursiva
}
int main() 
{
    int contador = contarfibonacciEnRango(0, 0);
    cout << "Cantidad de numeros de Fibonacci entre 1000 y 2000: " << contador << endl;  // Mostrar el resultado
    return 0;
}
