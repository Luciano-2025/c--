#include <iostream>
#include <vector>
#include <string>

using namespace std; 

// FUNCION PARA MOSTRAR EL VECTOR 


void mostrarVector(const vector<char>& vec) {
    cout << "[ ";
    for (size_t i = 0; i < vec.size(); i++) {
        cout << vec[i];
        if (i < vec.size() - 1) {
            cout << ", ";
        }
    }
    cout << " ]" << endl;
}

// FUNCION PRINCIPAL (main)

int main() {
    // Definimos el vector inicial de ejemplo (10 elementos)
    // Usamos 'char' porque son letras simples.
    vector<char> vector_original = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J'};
    
    // El vector donde guardaremos el resultado del desplazamiento
    vector<char> vector_resultado(vector_original.size());
    
    int n; // Cantidad de posiciones a desplazar
    int tamano = vector_original.size();

    // 1. Mostrar el vector inicial
    cout << "------------------------------------------" << endl;
    cout << "VECTOR INICIAL: ";
    mostrarVector(vector_original);

    // 2. Pedir la cantidad de desplazamiento
    cout << "------------------------------------------" << endl;
    cout << "Ingrese la cantidad de posiciones a desplazar (n): ";
    // Usamos cin simple, lo mas basico.
    if (!(cin >> n)) {
        cout << "Error: Ingrese un numero valido." << endl;
        return 1;
    }
    
    // Normalizamos el desplazamiento si es mayor que el tamaño del vector
    // Esto asegura que, por ejemplo, n=16 sea lo mismo que n=6
    n = n % tamano; 
    
    if (n < 0) { // Si ingresa un numero negativo 
        n = n + tamano;
    }

    // 3. Implementar el desplazamiento cíclico (Rotacion Derecha)
    // El desplazamiento se hace usando la formula de indices modulares.
    for (int i = 0; i < tamano; i++) {
        // Calculamos el indice del elemento del vector ORIGINAL
        // que debe ir en la posicion 'i' del vector RESULTADO.
        
        // Formula: indice_viejo = (i - n + tamano) % tamano
        
        int indice_original = (i - n + tamano) % tamano;

        // Asignamos el elemento en el nuevo vector
        vector_resultado[i] = vector_original[indice_original];
    }
    
    // 4. Mostrar el resultado
    cout << "------------------------------------------" << endl;
    cout << "DESPLAZAMIENTO: " << n << " posiciones." << endl;
    cout << "VECTOR RESULTADO: ";
    mostrarVector(vector_resultado);
    cout << "------------------------------------------" << endl;


    return 0;
}