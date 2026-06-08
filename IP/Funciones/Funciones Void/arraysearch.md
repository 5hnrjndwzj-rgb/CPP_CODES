# Uso de un arreglo bidimensional para determinar la tasa de ISR

## Objetivo

Este programa utiliza un arreglo bidimensional para almacenar los rangos de sueldo bruto y la tasa de ISR correspondiente a cada rango. Posteriormente, mediante un ciclo for, se busca el rango al que pertenece el sueldo ingresado por el usuario y se muestra la tasa aplicable.

---

## Declaración del arreglo bidimensional

El arreglo tablaISR contiene tres columnas:

- Columna 0: Límite inferior del rango.
- Columna 1: Límite superior del rango.
- Columna 2: Tasa de ISR.

cpp float tablaISR[11][3] = {     {0.01,      844.59,      0.0192},     {844.60,    7168.51,     0.0640},     {7168.52,   12598.02,    0.1088},     {12598.03,  14644.64,    0.1600},     {14644.65,  17533.63,    0.1792},     {17533.64,  35362.83,    0.2136},     {35362.84,  55736.68,    0.2352},     {55736.69,  106410.50,   0.3000},     {106410.51, 141880.66,   0.3200},     {141880.67, 425641.99,   0.3400},     {425642.00, 999999999.99,0.3500} }; 

Cada fila representa un rango de sueldo bruto y la tasa de ISR que le corresponde.

---

## Solicitud del sueldo bruto

El programa solicita al usuario ingresar el sueldo bruto.

cpp cout << "Ingrese el sueldo bruto: "; cin >> sueldoBruto; 

---

## Búsqueda de la tasa mediante un ciclo FOR

El ciclo for recorre todas las filas del arreglo buscando el rango al que pertenece el sueldo ingresado.

cpp for(int i = 0; i < 11; i++) {     if(sueldoBruto >= tablaISR[i][0] &&        sueldoBruto <= tablaISR[i][1])     {         tasa = tablaISR[i][2];          cout << "Caso ISR: "              << i + 1              << endl;          cout << "Tasa ISR aplicable: "              << tasa * 100              << "%"              << endl;          break;     } } 

---

## Explicación del algoritmo

1. El ciclo comienza en la primera fila del arreglo.
2. Se compara el sueldo bruto con los límites inferior y superior de cada rango.
3. Si el sueldo se encuentra dentro del rango:
   - Se obtiene la tasa de ISR almacenada en la tercera columna.
   - Se muestra el número de caso.
   - Se muestra la tasa correspondiente.
4. La instrucción break finaliza el ciclo una vez encontrado el rango correcto.

---

## Ejemplo de ejecución

Entrada

text Ingrese el sueldo bruto: 10000 

Salida

text Caso ISR: 3 Tasa ISR aplicable: 10.88% 

En este ejemplo, el sueldo bruto de $10,000 se encuentra dentro del rango de $7,168.52 a $12,598.02, por lo que se aplica una tasa de ISR del 10.88%.