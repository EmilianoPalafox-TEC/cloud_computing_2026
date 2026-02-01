#include <iostream>
#include <vector>
#include <omp.h>
#include <iomanip>
#include <cmath>

// Aumentamos N para justificar el paralelismo
#define N 20000000 
#define chunk 100000
#define mostrar 10

using namespace std;

int main() {
    cout << "--- Proyecto: Suma de arreglos en paralelo ---" << endl;

    // Usamos vectores para evitar el Stack Overflow
    vector<float> a(N), b(N), r(N);

    // Inicializacion
    for (int i = 0; i < N; i++) {
        a[i] = i * 3.0f;
        b[i] = (i * 1.5f) + 5.0f;
    }

    // Forzamos 4 hilos
    int nHilos = 6;
    omp_set_num_threads(nHilos);

    cout << "Calculando suma de " << N << " elementos con " << nHilos << " hilos..." << endl;

    // Region paralela para forzar la activacion de hilos
#pragma omp parallel
    {
        int thread_id = omp_get_thread_num();
        int total_hilos = omp_get_num_threads();

        // Division manual
        int items_por_hilo = N / total_hilos;
        int inicio = thread_id * items_por_hilo;
        int fin = (thread_id == total_hilos - 1) ? N : (inicio + items_por_hilo);

#pragma omp critical
        {
            cout << "Hilo " << thread_id << " ejecutando rango: [" << inicio << " - " << fin - 1 << "]" << endl;
        }

        for (int i = inicio; i < fin; i++) {
            r[i] = a[i] + b[i];
        }
    }

    cout << "\n--- Verificacion de resultados ---" << endl;
    cout << fixed << setprecision(1);
    cout << "Arreglo A: ";
    for (int i = 0; i < mostrar; i++) cout << a[i] << "  ";
    cout << "..." << endl;

    cout << "Arreglo B: ";
    for (int i = 0; i < mostrar; i++) cout << b[i] << "  ";
    cout << "..." << endl;

    cout << "Arreglo R: ";
    for (int i = 0; i < mostrar; i++) cout << r[i] << "  ";
    cout << "..." << endl;

    return 0;
}