//Escribe una función recursiva que genere todas las permutaciones
//posibles de una cadena de texto.
//Por ejemplo:
//Entrada: "abc".
//Salida:
//abc
//acb
//bac
//bca
//cab
//cba
//La cadena puede ser de 2 caracteres en adelante sin restricciones de
//cantidad de caracteres.
#include <iostream>
#include <string>
using namespace std;
void permutar(string str, int isq, int der)            // Función recursiva para generar permutaciones
{
    if (isq == der) 
    {
        cout << str << endl;
    } else 
    {
        for (int i = isq; i <= der; i++) 
        {
            swap(str[isq], str[i]);                    // Intercambiar caracteres
            permutar(str, isq + 1, der);
            swap(str[isq], str[i]); 
        }
    }
}
int main()                                      // Función principal
{
    string str;
    cout << "Ingrese una cadena de texto: ";
    cin >> str;
    cout << "Las permutaciones posibles son:" << endl;         // Llamada inicial a la función de permutación
    permutar(str, 0, str.length() - 1);
    return 0;
}

