#include <iostream>
#include <vector>    // Para usar la lista de alumnos
#include <string>    // Para el nombre y apellido
#include <iomanip>   // Para mostrar el promedio con decimales
#include <limits>    // Para limpiar el buffer de entrada

using namespace std; 
// 1. DEFINICIÓN DE LA ESTRUCTURA (REGISTRO)
struct Alumno {
    string apellido;
    string nombre;
    int notas[3];       // Arreglo de tamano 3 para las notas
    double promedio;    // Campo para guardar el promedio calculado
};

// Constante para el tamanio de la clase
const int NUM_ALUMNOS = 10; 

// FUNCIONES AUXILIARES

// Funcion para calcular el promedio (la uso al ingresar y al modificar notas)
double calcularPromedio(const int notas[3]) {
    double suma = notas[0] + notas[1] + notas[2];
    return suma / 3.0;
}

// Funcion para buscar el alumno por apellido y devolver su indice
int buscarAlumno(const vector<Alumno>& curso, const string& apellido_buscado) {
    for (size_t i = 0; i < curso.size(); i++) {
        // Comparamos el apellido ingresado con el apellido del alumno actual
        if (curso[i].apellido == apellido_buscado) {
            return i; // Devuelve la posicion (indice) del alumno
        }
    }
    return -1; // Devuelve -1 si no lo encuentra
}

// FUNCION PARA INGRESAR LOS DATOS DE LOS ALUMNOS

void ingresarAlumnos(vector<Alumno>& curso) {
    cout << "------------------------------------------" << endl;
    cout << "  INGRESO DE DATOS DE " << NUM_ALUMNOS << " ALUMNOS" << endl;
    cout << "------------------------------------------" << endl;
    
    for (int i = 0; i < NUM_ALUMNOS; i++) {
        Alumno nuevo_alumno;
        
        cout << "\n--- Alumno " << i + 1 << " ---" << endl;
        
        // Apellido y Nombre (usamos getline)
        cout << "Apellido: ";
        // Limpiamos la entrada antes de getline
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
        getline(cin, nuevo_alumno.apellido);
        
        cout << "Nombre: ";
        getline(cin, nuevo_alumno.nombre);
        
        // Notas (usamos cin)
        for(int j = 0; j < 3; j++) {
            cout << "Nota " << j + 1 << " (0-10): ";
            cin >> nuevo_alumno.notas[j];
        }
        
        // Calculamos el promedio y lo guardamos en la estructura
        nuevo_alumno.promedio = calcularPromedio(nuevo_alumno.notas);
        
        // Agregamos el alumno a la lista
        curso.push_back(nuevo_alumno);
    }
}

// OPCIONES DEL MENU

//  Cambiar las notas de un alumno determinado
void cambiarNotas(vector<Alumno>& curso) {
    string apellido_a_buscar;
    cout << "\n> Ingrese el Apellido del alumno a modificar: ";
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
    getline(cin, apellido_a_buscar);
    
    int indice = buscarAlumno(curso, apellido_a_buscar);
    
    if (indice != -1) {
        cout << "Modificando notas de: " << curso[indice].nombre << " " << curso[indice].apellido << endl;
        
        // Pedir las 3 nuevas notas
        for(int j = 0; j < 3; j++) {
            cout << "Nueva Nota " << j + 1 << " (actual: " << curso[indice].notas[j] << "): ";
            cin >> curso[indice].notas[j];
        }
        
        // Volver a calcular el promedio con las nuevas notas
        curso[indice].promedio = calcularPromedio(curso[indice].notas);
        cout << "Notas modificadas. Nuevo promedio: " << fixed << setprecision(2) << curso[indice].promedio << endl;
    } else {
        cout << "Error: Alumno no encontrado." << endl;
    }
}

//  Calcular el promedio de un alumno determinado
void calcularPromedioDeterminado(const vector<Alumno>& curso) {
    string apellido_a_buscar;
    cout << "\n> Ingrese el Apellido del alumno para ver el promedio: ";
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
    getline(cin, apellido_a_buscar);
    
    int indice = buscarAlumno(curso, apellido_a_buscar);
    
    if (indice != -1) {
        cout << "\nPromedio de " << curso[indice].nombre << " " << curso[indice].apellido << ":" << endl;
        cout << "Promedio: " << fixed << setprecision(2) << curso[indice].promedio << endl;
    } else {
        cout << "Error: Alumno no encontrado." << endl;
    }
}

// Mostrar el alumno con mayor promedio
void mostrarMayorPromedio(const vector<Alumno>& curso) {
    if (curso.empty()) return;
    
    // Inicializamos el mejor alumno con el primer elemento
    const Alumno* mejor_alumno = &curso[0];
    
    for (size_t i = 1; i < curso.size(); i++) {
        // si el promedio actual es mayor que el que tengo guardado
        if (curso[i].promedio > mejor_alumno->promedio) {
            mejor_alumno = &curso[i];
        }
    }
    
    cout << "\n==============================================" << endl;
    cout << "  ALUMNO CON MAYOR PROMEDIO" << endl;
    cout << "==============================================" << endl;
    cout << "Nombre: " << mejor_alumno->nombre << " " << mejor_alumno->apellido << endl;
    cout << "Promedio: " << fixed << setprecision(2) << mejor_alumno->promedio << endl;
    cout << "----------------------------------------------" << endl;
}

//  Mostrar los alumnos que tengan desaprobados en la segunda nota (menor a 6)
void mostrarDesaprobadosSegundaNota(const vector<Alumno>& curso) {
    cout << "\n==============================================" << endl;
    cout << "  ALUMNOS DESAPROBADOS EN LA NOTA 2 (< 6)" << endl;
    cout << "==============================================" << endl;
    
    int contador = 0;
    
    for (const Alumno& alum : curso) {
        // La nota 2 esta en el indice 1 (notas[1])
        if (alum.notas[1] < 6) { 
            cout << "Nombre: " << alum.nombre << " " << alum.apellido << endl;
            cout << "Nota 2: " << alum.notas[1] << endl;
            cout << "------------------------------------------" << endl;
            contador++;
        }
    }
    
    if (contador == 0) {
        cout << "Ningun alumno desaprobo la segunda nota." << endl;
    }
}


// 5. FUNCIÓN PRINCIPAL (main)
int main() {
    // Definimos el vector que contendra los 10 structs de tipo Alumno
    vector<Alumno> curso_programacion;
    int opcion_menu;
    
    // Ingresar los datos de los 10 alumnos
    ingresarAlumnos(curso_programacion);

    // Bucle do-while para el menu interactivo
    do {
        cout << "\n==============================================" << endl;
        cout << "         GESTOR DE NOTAS - MENU" << endl;
        cout << "==============================================" << endl;
        cout << "1. Cambiar las notas de un alumno." << endl;
        cout << "2. Calcular el promedio de un alumno." << endl;
        cout << "3. Mostrar el alumno con mayor promedio." << endl;
        cout << "4. Mostrar desaprobados en la Nota 2 (< 6)." << endl;
        cout << "0. Salir" << endl;
        cout << "----------------------------------------------" << endl;
        cout << "Seleccione una opcion: ";
        
        cin >> opcion_menu;

        // Estructura de seleccion (switch)
        switch (opcion_menu) {
            case 1:
                cambiarNotas(curso_programacion);
                break;
            case 2:
                calcularPromedioDeterminado(curso_programacion);
                break;
            case 3:
                mostrarMayorPromedio(curso_programacion);
                break;
            case 4:
                mostrarDesaprobadosSegundaNota(curso_programacion);
                break;
            case 0:
                cout << "\nSaliendo del programa. Adios!" << endl;
                break;
            default:
                cout << "\nOpcion no valida. Intente de nuevo." << endl;
                break;
        }

    } while (opcion_menu != 0);

    return 0;
}