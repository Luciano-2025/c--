#include <iostream>
#include <vector>    // Para usar el vector
#include <cstdlib>   // Para el rand()
#include <ctime>     // Para el srand(time(0))
#include <numeric>   // Para la funcion accumulate (sumar elementos)

using namespace std; 

// Definimos la constante para el tamaño
const int TAMANO_VECTOR = 50; 

// 1. FUNCION PARA RELLENAR EL VECTOR 

void rellenarVector(vector<int>& vec) {
    // Definimos el rango: numeros aleatorios simples (entre 1 y 100)
    cout << "Rellenando el vector con " << TAMANO_VECTOR << " numeros aleatorios (1-100)..." << endl;
    
    for (int i = 0; i < TAMANO_VECTOR; i++) {
        // rand() % 100 + 1 => Genera un numero entre 1 y 100
        int numero_aleatorio = rand() % 100 + 1;
        vec.push_back(numero_aleatorio);
    }
}

// 2. FUNCION PARA MOSTRAR EL VECTOR Y CALCULAR PROMEDIO

void mostrarYCalcularPromedio(const vector<int>& vec) {
    if (vec.empty()) {
        cout << "Error: El vector esta vacio." << endl;
        return;
    }
    
    //  Mostrar los numeros
    cout << "\n------------------------------------------" << endl;
    cout << "LISTA DE NUMEROS ALEATORIOS (Total: " << vec.size() << "):" << endl;
    cout << "------------------------------------------" << endl;
    
    // Imprimimos los elementos en filas de 10 
    for (size_t i = 0; i < vec.size(); i++) {
        // setw(4) asegura que cada numero ocupe 4 espacios
        cout << vec[i] << "\t"; 
        
        // Si ya imprimio 10 numeros, salta de linea
        if ((i + 1) % 10 == 0) { 
            cout << endl;
        }
    }
    
    // Calcular el promedio
    
    // La funcion accumulate de <numeric> suma todos los elementos de forma facil.
    // Usamos 0.0 para que la suma sea un double y el promedio tenga decimales.
    double suma = accumulate(vec.begin(), vec.end(), 0.0);
    double promedio = suma / vec.size();

    cout << "\n------------------------------------------" << endl;
    cout << "SUMA TOTAL: " << suma << endl;
    cout << "PROMEDIO: " << promedio << endl;
    cout << "------------------------------------------" << endl;
}


// 3. FUNCIÓN PRINCIPAL (main)

int main() {
    // Inicializacion para que los numeros sean diferentes
    srand(time(0)); 

    // Creamos el vector (lista dinamica)
    vector<int> numeros;
    
    //  Rellenar el vector con 50 numeros aleatorios
    rellenarVector(numeros);
    
    //  Mostrar los numeros y calcular el promedio
    mostrarYCalcularPromedio(numeros);

    return 0;
}