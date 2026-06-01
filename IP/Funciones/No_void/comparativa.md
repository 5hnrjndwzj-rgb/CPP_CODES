# Comparación entre una Función `void` y una Función con Retorno en C++

## Objetivo

Comprender las diferencias entre una función que únicamente muestra un resultado en pantalla (`void`) y una función que devuelve un valor mediante `return`.

---

# Código fuente

```cpp
#include <iostream>
using namespace std;

float a, b, resultado;

// Función con retorno
float suma_r(float a, float b)
{
    float suma;
    suma = a + b;
    return suma;
}

// Función sin retorno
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

    cout << "Ingrese el segundo numero" << endl;
    cin >> b;

    suma(a, b);

    resultado = suma_r(a, b);

    cout << "El resultado de la suma es: "
         << resultado << endl;

    return 0;
}
```

---

# Análisis general

El programa realiza la misma operación matemática mediante dos funciones diferentes:

1. Una función `void`.
2. Una función que retorna un valor (`float`).

Ambas calculan:

```text
suma = a + b
```

Sin embargo, la forma en que entregan el resultado es distinta.

---

# Función sin retorno (void)

```cpp
void suma(float a, float b)
{
    cout << "La suma es: "
         << a + b
         << endl;
}
```

## ¿Qué hace?

Recibe dos números y muestra directamente el resultado en pantalla.

### Ejemplo

Si:

```text
a = 3
b = 4
```

La función imprime:

```text
La suma es: 7
```

---

## Características

### Ventajas

- Es sencilla de programar.
- Útil cuando únicamente se desea mostrar información.
- No requiere variables para almacenar el resultado.

### Desventajas

- El resultado se pierde después de mostrarse.
- No puede utilizarse posteriormente en otros cálculos.
- No permite reutilizar el valor calculado.

Por ejemplo, esto NO sería posible:

```cpp
ISR = suma(a,b) * 0.10;
```

porque la función no devuelve ningún valor.

---

# Función con retorno

```cpp
float suma_r(float a, float b)
{
    float suma;
    suma = a + b;

    return suma;
}
```

## ¿Qué hace?

Recibe dos números, realiza la suma y devuelve el resultado mediante la instrucción:

```cpp
return suma;
```

---

## Uso de la función

```cpp
resultado = suma_r(a, b);
```

La función calcula:

```text
3 + 4 = 7
```

y devuelve:

```text
7
```

que se almacena en la variable:

```cpp
resultado
```

---

# Ventajas de una función con retorno

El valor calculado puede reutilizarse tantas veces como sea necesario.

Por ejemplo:

```cpp
resultado = suma_r(a,b);

doble = resultado * 2;

promedio = resultado / 2;
```

o incluso:

```cpp
ISR = suma_r(a,b) * 0.10;
```

---

# Comparación directa

| Característica | Función void | Función con retorno |
|---------------|-------------|--------------------|
| Realiza cálculos | Sí | Sí |
| Muestra resultados | Sí | Puede hacerlo |
| Devuelve un valor | No | Sí |
| Puede almacenarse en una variable | No | Sí |
| Puede reutilizarse en otras fórmulas | No | Sí |
| Facilita programas complejos | Poco | Mucho |
| Permite encadenar operaciones | No | Sí |

---

# Flujo de la función void

```text
Datos
  ↓
Función
  ↓
Muestra resultado
  ↓
Fin
```

El resultado únicamente aparece en pantalla.

---

# Flujo de la función con retorno

```text
Datos
  ↓
Función
  ↓
Retorna resultado
  ↓
Variable
  ↓
Nuevos cálculos
```

El resultado puede seguir utilizándose dentro del programa.

---

# Ejemplo de una situación real

Supongamos que una empresa necesita calcular:

1. Salario bruto.
2. ISR.
3. Salario neto.

Con una función `void`:

```cpp
void calcularSalario(...)
{
    cout << salario;
}
```

solamente se mostraría el salario.

En cambio, con una función que retorna:

```cpp
float calcularSalario(...)
{
    return salario;
}
```

podemos hacer:

```cpp
salario = calcularSalario(...);

ISR = salario * 0.10;

neto = salario - ISR;
```

Aquí el valor calculado sirve para varias fórmulas posteriores.

---

# Conclusión

Aunque ambas funciones realizan la misma suma, la función `void` únicamente muestra información, mientras que la función con retorno entrega un resultado que puede almacenarse y reutilizarse.

Por esta razón:

- Las funciones `void` son adecuadas para mostrar información o ejecutar acciones.
- Las funciones con retorno son preferibles cuando el resultado será utilizado posteriormente en otros cálculos.

En programas pequeños ambas opciones funcionan, pero en aplicaciones reales, científicas, financieras o de ingeniería, las funciones con retorno ofrecen una mayor flexibilidad y reutilización del código.