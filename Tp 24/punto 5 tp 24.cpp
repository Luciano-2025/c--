#include <iostream>
#include <vector>    // Para usar la matriz
#include <cstdlib>   // Necesario, aunque no usemos rand()
#include <ctime>     // Necesario, aunque no usemos srand()

using namespace std; 

// Definimos el tamaño de la matriz
const int FILAS = 5; 
const int COLUMNAS = 15; 

// 1. FUNCION PARA LLENAR LA MATRIZ CON LA LOGICA DEL MARCO (Subprograma 1)

void llenarMarco(vector<vector<int>>& matriz) {
    cout << "Rellenando matriz de " << FILAS << "x" << COLUMNAS << " con marco de unos (1)..." << endl;
    
    // Bucle externo para las FILAS (i)
    for (int i = 0; i < FILAS; i++) {
        // Bucle interno para las COLUMNAS (j)
        for (int j = 0; j < COLUMNAS; j++) {
            
            // La LOGICA CLAVE: si la posicion esta en el borde, ponemos 1.            
            if (i == 0 ||           // Es la primera fila (borde superior)
                i == FILAS - 1 ||   // Es la ultima fila (borde inferior)
                j == 0 ||           // Es la primera columna (borde izquierdo)
                j == COLUMNAS - 1)  // Es la ultima columna (borde derecho)
            {
                matriz[i][j] = 1; // Pone UNOS en el marco
            } else {
                matriz[i][j] = 0; // Pone CEROS en el centro
            }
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
            cout << matriz[i][j] << " "; // Dejamos un espacio simple para que la matriz no sea muy ancha
        }
        cout << "|" << endl; // Salto de linea para pasar a la siguiente fila
    }
    cout << "----------------------------------------------" << endl;
}


// 3. FUNCIÓN PRINCIPAL (main)

int main() {
    // Declaramos e inicializamos la matriz de 5x15
    // Cada fila es un vector de 15 enteros (inicializados a 0)
    vector<vector<int>> matriz(FILAS, vector<int>(COLUMNAS, 0));
    
    // 1. Llamar al subprograma para llenar el marco
    llenarMarco(matriz);
    
    // 2. Llamar al subprograma para mostrar la matriz
    mostrarMatriz(matriz);

    return 0;
}