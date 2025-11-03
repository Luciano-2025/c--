#include <iostream>
#include <vector>    // Para usar listas de notas (vector)
#include <cstdlib>   // Para el rand()
#include <ctime>     // Para el srand(time(0))
#include <algorithm> // Para usar la funcion max_element
#include <numeric>   // Para la funcion accumulate (suma de elementos)

using namespace std; 

// 1. FUNCIONES DE GESTION (Modularizamos cada opcion del menu)

// Opcion 1: Cargar Notas Aleatorias
void cargarNotas(vector<int>& notas) {
    int cantidad_alumnos;
    cout << "  > Ingrese la cantidad de alumnos (N): ";
    cin >> cantidad_alumnos;

    if (cantidad_alumnos <= 0) {
        cout << "  * La cantidad debe ser mayor a cero." << endl;
        return;
    }

    // Vaciamos el vector por si ya habia notas antes
    notas.clear(); 

    // Llenamos el vector con notas aleatorias entre 1 y 10
    for (int i = 0; i < cantidad_alumnos; i++) {
        // rand() % 10 + 1 => Genera un numero entre 1 y 10
        int nota_aleatoria = rand() % 10 + 1;
        notas.push_back(nota_aleatoria); // Agregamos la nota al final del vector
    }

    cout << "  Cargadas " << cantidad_alumnos << " notas aleatorias (1-10)." << endl;
}

// Opcion 2: Calcular Promedio
void calcularPromedio(const vector<int>& notas) {
    if (notas.empty()) {
        cout << "  * Primero debe cargar las notas." << endl;
        return;
    }

    // La funcion accumulate de <numeric> suma todos los elementos.
    double suma = accumulate(notas.begin(), notas.end(), 0.0);
    double promedio = suma / notas.size();

    cout << "  El promedio de las " << notas.size() << " notas es: " << promedio << endl;
}

// Opcion 3: Identificar Aprobados y Reprobados (Aprobado >= 6)
void identificarAprobados(const vector<int>& notas) {
    if (notas.empty()) {
        cout << "  * Primero debe cargar las notas." << endl;
        return;
    }

    int aprobados = 0;
    int reprobados = 0;
    
    // Recorremos el vector
    for (int nota : notas) {
        if (nota >= 6) {
            aprobados++;
        } else {
            reprobados++;
        }
    }

    cout << "  Estadisticas:" << endl;
    cout << "  * Alumnos aprobados (>= 6): " << aprobados << endl;
    cout << "  * Alumnos reprobados (< 6): " << reprobados << endl;
}

// Opcion 4: Encontrar la Nota Mas Alta
void encontrarNotaMasAlta(const vector<int>& notas) {
    if (notas.empty()) {
        cout << "  * Primero debe cargar las notas." << endl;
        return;
    }

    // La funcion max_element de <algorithm> encuentra el elemento mas alto.
    auto iterador_max = max_element(notas.begin(), notas.end());
    int nota_mas_alta = *iterador_max;
    
    // std::distance calcula la posicion (indice) del elemento encontrado.
    int posicion_alumno = distance(notas.begin(), iterador_max) + 1; 

    cout << "  La nota mas alta es: " << nota_mas_alta << endl;
    cout << "  Pertenece al Alumno Nro: " << posicion_alumno << endl;
}

// Opcion 5: Mostrar Todas las Notas
void mostrarTodasLasNotas(const vector<int>& notas) {
    if (notas.empty()) {
        cout << "  * Primero debe cargar las notas." << endl;
        return;
    }

    cout << "  Lista de Notas (" << notas.size() << " alumnos):" << endl;
    
    // Recorremos el vector para imprimir la nota y su posicion
    for (int i = 0; i < notas.size(); i++) {
        cout << "  [Alumno " << i + 1 << "]: " << notas[i] << endl;
    }
}


// 2. FUNCIÓN PRINCIPAL (main)

int main() {
    // Para que las notas aleatorias cambien.
    srand(time(0)); 

    // Usamos vector<int> para guardar las notas (lista dinamica)
    vector<int> notas_alumnos;
    int opcion_menu;

    // Bucle do-while para el menu interactivo (se repite hasta que se elige Salir)
    do {
        cout << "\n==============================================" << endl;
        cout << "         GESTOR DE NOTAS - MENU" << endl;
        cout << "==============================================" << endl;
        cout << "1. Cargar Notas (Aleatorio 1-10)" << endl;
        cout << "2. Calcular Promedio" << endl;
        cout << "3. Identificar Aprobados y Reprobados" << endl;
        cout << "4. Encontrar la Nota Mas Alta" << endl;
        cout << "5. Mostrar Todas las Notas" << endl;
        cout << "0. Salir" << endl;
        cout << "----------------------------------------------" << endl;
        cout << "Seleccione una opcion: ";
        
        cin >> opcion_menu;

        // Estructura de seleccion (switch) para ejecutar la opcion
        switch (opcion_menu) {
            case 1:
                cargarNotas(notas_alumnos);
                break;
            case 2:
                calcularPromedio(notas_alumnos);
                break;
            case 3:
                identificarAprobados(notas_alumnos);
                break;
            case 4:
                encontrarNotaMasAlta(notas_alumnos);
                break;
            case 5:
                mostrarTodasLasNotas(notas_alumnos);
                break;
            case 0:
                cout << "\nSaliendo del programa. Hasta luego!" << endl;
                break;
            default:
                cout << "\nOpcion no valida. Intente de nuevo." << endl;
                break;
        }

    // El bucle se repite MIENTRAS la opcion elegida NO sea 0 (Salir)
    } while (opcion_menu != 0);

    return 0;
}