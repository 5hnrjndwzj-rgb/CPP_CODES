# Cálculo de Salario Neto utilizando Funciones en C++

## Objetivo

Desarrollar un programa que calcule el salario bruto, el ISR retenido y el salario neto de un trabajador utilizando una función con valor de retorno.

---

# Código fuente

```cpp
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
```

---

# Explicación del programa

Este programa solicita al usuario las horas trabajadas y el pago por hora para calcular:

1. Salario bruto.
2. ISR retenido (10%).
3. Salario neto.

---

# Biblioteca utilizada

```cpp
#include <iostream>
```

Permite utilizar las instrucciones de entrada y salida:

- `cin` → Leer datos.
- `cout` → Mostrar datos.

---

# Espacio de nombres

```cpp
using namespace std;
```

Permite utilizar `cout` y `cin` sin escribir `std::`.

---

# Función calcularSalarioBruto()

```cpp
float calcularSalarioBruto(float horas, float pagoHora)
{
    return horas * pagoHora;
}
```

## Parámetros

| Parámetro | Descripción |
|------------|------------|
| horas | Horas trabajadas |
| pagoHora | Pago recibido por cada hora |

## Valor retornado

La función devuelve:

```text
Salario Bruto = Horas × Pago por Hora
```

Por ejemplo:

```text
40 horas × $100/hora = $4000
```

La función regresa el valor:

```cpp
return horas * pagoHora;
```

---

# Función principal

```cpp
int main()
```

Es donde inicia la ejecución del programa.

---

# Declaración de variables

```cpp
float horas;
float pagoHora;
float salarioBruto;
float ISR;
float salarioNeto;
```

| Variable | Descripción |
|-----------|------------|
| horas | Horas trabajadas |
| pagoHora | Pago por hora |
| salarioBruto | Salario antes de impuestos |
| ISR | Impuesto retenido |
| salarioNeto | Salario final |

---

# Lectura de datos

```cpp
cout << "Horas trabajadas: ";
cin >> horas;
```

Solicita al usuario las horas trabajadas.

---

```cpp
cout << "Pago por hora: ";
cin >> pagoHora;
```

Solicita el pago por hora.

---

# Llamada a la función

```cpp
salarioBruto = calcularSalarioBruto(horas, pagoHora);
```

Se envían dos argumentos:

- horas
- pagoHora

La función realiza el cálculo:

```text
salarioBruto = horas × pagoHora
```

y devuelve el resultado.

---

# Cálculo del ISR

```cpp
ISR = salarioBruto * 0.10;
```

Se considera un ISR del 10%.

### Fórmula

```text
ISR = Salario Bruto × 10%
```

---

# Cálculo del salario neto

```cpp
salarioNeto = salarioBruto - ISR;
```

### Fórmula

```text
Salario Neto = Salario Bruto − ISR
```

---

# Mostrar resultados

```cpp
cout << "\nSalario bruto: $" << salarioBruto << endl;
cout << "ISR retenido: $" << ISR << endl;
cout << "Salario neto: $" << salarioNeto << endl;
```

Muestra los resultados finales al usuario.

---

# Ejemplo de ejecución

### Entrada

```text
Horas trabajadas: 40
Pago por hora: 100
```

### Cálculos

```text
Salario Bruto = 40 × 100 = 4000

ISR = 4000 × 0.10 = 400

Salario Neto = 4000 - 400 = 3600
```

### Salida

```text
Salario bruto: $4000
ISR retenido: $400
Salario neto: $3600
```

---

# ¿Por qué se utiliza una función con retorno?

La función:

```cpp
float calcularSalarioBruto(...)
```

devuelve un valor que posteriormente es utilizado para realizar otros cálculos:

1. Calcular ISR.
2. Calcular salario neto.

Si la función fuera `void`, solamente mostraría el salario bruto en pantalla y no podría reutilizarse fácilmente para calcular los impuestos y el salario final.

Por esta razón, cuando un resultado debe utilizarse posteriormente en otras operaciones, es recomendable crear una función que retorne un valor.