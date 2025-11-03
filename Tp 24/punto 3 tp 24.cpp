#include <iostream>
#include <vector>    // Para usar vectores y matrices 2D
#include <cstdlib>   // Para el rand()
#include <ctime>     // Para el srand(time(0))

using namespace std; 

// Definimos el tamaño de la matriz (4x4)
const int FILAS = 4; 
const int COLUMNAS = 4; 

// 1. FUNCION PARA RELLENAR LA MATRIZ (Subprograma 1)

void llenarMatriz(vector<vector<int>>& matriz) {
    // Reemplazamos "numeros" por "valores" y quitamos tildes
    cout << "Rellenando la matriz de " << FILAS << "x" << COLUMNAS << " con valores (1-100)..." << endl;
    
    // Bucle externo para las FILAS
    for (int i = 0; i < FILAS; i++) {
        // Bucle interno para las COLUMNAS
        for (int j = 0; j < COLUMNAS; j++) {
            // rand() % 100 + 1 => Genera un valor entre 1 y 100
            int numero_aleatorio = rand() % 100 + 1;
            matriz[i][j] = numero_aleatorio; // Guardamos el valor en la posicion [i][j]
        }
    }
}

// 2. FUNCION PARA MOSTRAR LA MATRIZ (Subprograma 2)

void mostrarMatriz(const vector<vector<int>>& matriz) {
    cout << "\n==============================================" << endl;
    cout << "           CONTENIDO DE LA MATRIZ" << endl;
    cout << "==============================================" << endl;
    
    // Bucle externo para las FILAS
    for (int i = 0; i < FILAS; i++) {
        cout << "| ";
        // Bucle interno para las COLUMNAS
        for (int j = 0; j < COLUMNAS; j++) {
            // Imprime el valor en [i][j], seguido de un espacio
            cout << matriz[i][j] << "\t";
        }
        cout << "|" << endl; // Salto de linea para pasar a la siguiente fila
    }
    cout << "----------------------------------------------" << endl;
}


// 3. FUNCIÓN PRINCIPAL (main)

int main() {
    // Inicializacion para que los numeros sean diferentes
    srand(time(0)); 

    // Declaramos e inicializamos la matriz de 4x4
    vector<vector<int>> matriz(FILAS, vector<int>(COLUMNAS, 0));
    
    // 1. Llamar al subprograma para llenar la matriz
    llenarMatriz(matriz);
    
    // 2. Llamar al subprograma para mostrar la matriz
    mostrarMatriz(matriz);

    return 0;
}