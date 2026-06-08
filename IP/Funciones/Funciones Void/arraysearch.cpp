#include <iostream>
using namespace std;

float sueldoBruto;
float tasa = 0;

float tablaISR[11][3] =
{
    {0.01,      844.59,      0.0192},
    {844.60,    7168.51,     0.0640},
    {7168.52,   12598.02,    0.1088},
    {12598.03,  14644.64,    0.1600},
    {14644.65,  17533.63,    0.1792},
    {17533.64,  35362.83,    0.2136},
    {35362.84,  55736.68,    0.2352},
    {55736.69,  106410.50,   0.3000},
    {106410.51, 141880.66,   0.3200},
    {141880.67, 425641.99,   0.3400},
    {425642.00, 999999999.99,0.3500}
};

int main()
{
    cout << "Ingrese el sueldo bruto: ";
    cin >> sueldoBruto;

    for(int i = 0; i < 11; i++)
    {
        if(sueldoBruto >= tablaISR[i][0] &&
           sueldoBruto <= tablaISR[i][1])
        {
            tasa = tablaISR[i][2];

            cout << "Caso ISR: " << i + 1 << endl;
            cout << "Tasa ISR aplicable: "
                 << tasa * 100
                 << "%" << endl;

            break;
        }
    }

    return 0;
}