# Suma de arreglos en paralelo con OpenMP

Este proyecto implementa un algoritmo de suma de dos arreglos de gran tamaño utilizando la librería **OpenMP** para paralelismo en C++. El objetivo es demostrar cómo la descomposición de datos permite reducir los tiempos de ejecución al explotar arquitecturas multinúcleo modernas.

## Características
- **Procesamiento paralelo**: División manual del dominio de datos entre múltiples hilos.
- **Gestión Dinámica de memoria**: Uso de `std::vector` para manejar hasta 10,000,000 de elementos sin desbordamiento de pila (Stack Overflow).
- **Escalabilidad**: Configurado para detectar y utilizar hilos lógicos en entornos de alto rendimiento.

## Requisitos de Configuración (Visual Studio)
Para ejecutar este proyecto, se realizaron los siguientes ajustes en el IDE:
1. **Habilitar OpenMP**: `Propiedades del Proyecto > C/C++ > Lenguaje > Compatibilidad con OpenMP (/openmp)`.

## Resultados
El programa divide el rango total de los arreglos equitativamente. Ejemplo de ejecución con 10 millones de datos:
- **Hilo 0**: Rango [0 - 2,499,999]
- **Hilo 1**: Rango [2,500,000 - 4,999,999]
- **Hilo 2**: Rango [5,000,000 - 7,499,999]
- **Hilo 3**: Rango [7,500,000 - 9,999,999]