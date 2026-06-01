#include <iostream>
using namespace std;
float a, b, resultado;
float suma_r(float a, float b)
{
    float suma;
    suma = a + b;
    return suma;
}
void suma(float a, float b)
{
    float suma;
    cout << "la Suma es: " << a + b << endl;
}
int main()
{
    cout << "Programa para realizar una suma" << endl;
    cout << "Ingrese el primero numero" << endl;
    cin >> a;
    cout << "Ingrese el primero numero" << endl;
    cin >> b;
    suma(a, b);
    resultado = suma_r(a, b);
    cout << "El resultad de la suma es:" << resultado << endl;
    return 0;
}