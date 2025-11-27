//Escribe un programa en C++ que reciba un ángulo en grados y calcule
//el valor del seno y el coseno de ese ángulo utilizando la serie de Taylor.
//Para ello, implementa funciones recursivas.
#include <iostream>
#include <cmath>
using namespace std;
const double PI = 3.14159265358979323846;
double factorial(int n)
{
    if (n == 0 || n == 1) 
    {
        return 1.0;
    }
    return n * factorial(n - 1);
}
double senoTaylor(double x, int n)
{
    if (n == 0) 
    {
        return x;            // Primer término de la serie
    }
    double term = pow(-1, n) * pow(x, 2 * n + 1) / factorial(2 * n + 1);  // Término actual
    return term + senoTaylor(x, n - 1);
}
double cosenoTaylor(double x, int n)
{
    if (n == 0) 
    {
        return 1.0; // Primer término de la serie
    }
    double term = pow(-1, n) * pow(x, 2 * n) / factorial(2 * n);  // Término actual
    return term + cosenoTaylor(x, n - 1);
}
int main() 
{
    double grados;
    cout << "Ingrese un angulo en grados: ";
    cin >> grados;
    double radianes = grados * (PI / 180.0);
    int terminos = 10; // Número de términos en la serie de Taylor
    double seno = senoTaylor(radianes, terminos - 1);
    double coseno = cosenoTaylor(radianes, terminos - 1);
    cout << "Seno(" << grados << " grados) = " << seno << endl;
    cout << "Coseno(" << grados << " grados) = " << coseno << endl;
    return 0;
}


