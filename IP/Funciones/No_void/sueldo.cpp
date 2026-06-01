#include <iostream>
using namespace std;

// Calcula el salario bruto
float calcularSalarioBruto(float horas, float pagoHora)
{
    return horas * pagoHora;
}

int main()
{
    float horas;
    float pagoHora;
    float salarioBruto;
    float ISR;
    float salarioNeto;

    cout << "Horas trabajadas: ";
    cin >> horas;

    cout << "Pago por hora: ";
    cin >> pagoHora;

    salarioBruto = calcularSalarioBruto(horas, pagoHora);

    ISR = salarioBruto * 0.10;  // Supongamos 10%
    salarioNeto = salarioBruto - ISR;

    cout << "\nSalario bruto: $" << salarioBruto << endl;
    cout << "ISR retenido: $" << ISR << endl;
    cout << "Salario neto: $" << salarioNeto << endl;

    return 0;
}