// SumaParalela.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include <omp.h>
#include <stdio.h>


#define N 1000       // Cantidad de elementos
#define chunk 100    // Tamaño del bloque para cada hilo
#define mostrar 33   // Elementos a imprimir para comprobación

// Prototipo de la función (Requerido)
void imprimeArreglo(float* d);

int main() {
    std::cout << "Iniciando suma de arreglos en paralelo con OpenMP\n";

    float a[N], b[N], c[N];
    int i;

    // Inicialización de los arreglos 
    for (i = 0; i < N; i++) {
        a[i] = i * 10.0f;
        b[i] = (i + 3) * 3.7f;
    }

    // For paralelo con OpenMP 
    // Se utiliza la fórmula: $$c[i] = a[i] + b[i]$$
#pragma omp parallel for \
        shared(a, b, c) private(i) \
        schedule(static, chunk)
    for (i = 0; i < N; i++) {
        c[i] = a[i] + b[i];
    }

    // Impresión de resultados (Paso 4 de tu guía)
    std::cout << "Arreglo A (primeros " << mostrar << " elementos):\n";
    imprimeArreglo(a);
    std::cout << "Arreglo B (primeros " << mostrar << " elementos):\n";
    imprimeArreglo(b);
    std::cout << "Arreglo C (Resultado):\n";
    imprimeArreglo(c);

    return 0;
}

// Implementación de la función de impresión
void imprimeArreglo(float* d) {
    for (int x = 0; x < mostrar; x++) {
        std::cout << d[x] << " - ";
    }
    std::cout << "\n\n";
}

// Ejecutar programa: Ctrl + F5 o menú Depurar > Iniciar sin depurar
// Depurar programa: F5 o menú Depurar > Iniciar depuración

// Sugerencias para primeros pasos: 1. Use la ventana del Explorador de soluciones para agregar y administrar archivos
//   2. Use la ventana de Team Explorer para conectar con el control de código fuente
//   3. Use la ventana de salida para ver la salida de compilación y otros mensajes
//   4. Use la ventana Lista de errores para ver los errores
//   5. Vaya a Proyecto > Agregar nuevo elemento para crear nuevos archivos de código, o a Proyecto > Agregar elemento existente para agregar archivos de código existentes al proyecto
//   6. En el futuro, para volver a abrir este proyecto, vaya a Archivo > Abrir > Proyecto y seleccione el archivo .sln
