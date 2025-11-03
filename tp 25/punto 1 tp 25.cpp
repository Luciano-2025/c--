#include <iostream>
#include <vector>
#include <string>
#include <limits> // Para limpiar el buffer de entrada

using namespace std; 

// 1. DEFINICIÓN DE LA ESTRUCTURA (REGISTRO)

// Un 'struct' agrupa datos relacionados bajo un solo nombre (Libro).
struct Libro {
    string titulo;
    string autor;
    int anio_publicacion;
    int num_paginas;
};

// 2. FUNCION PARA INGRESAR LOS DATOS DE LOS LIBROS

void ingresarLibros(vector<Libro>& biblioteca, int total_libros) {
    cout << "------------------------------------------" << endl;
    cout << "  INGRESO DE DATOS DE " << total_libros << " LIBROS" << endl;
    cout << "------------------------------------------" << endl;
    
    // Bucle para ingresar el numero de libros solicitado
    for (int i = 0; i < total_libros; i++) {
        Libro nuevo_libro; // Creamos una nueva variable tipo Libro
        
        cout << "\n--- Libro " << i + 1 << " ---" << endl;
        
        // Titulo y Autor (usamos getline para aceptar espacios)
        cout << "Titulo: ";
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
        getline(cin, nuevo_libro.titulo);
        
        cout << "Autor: ";
        getline(cin, nuevo_libro.autor);
        
        // Anio y Paginas (usamos cin >>)
        cout << "Anio de publicacion: ";
        cin >> nuevo_libro.anio_publicacion;
        
        cout << "Numero de paginas: ";
        cin >> nuevo_libro.num_paginas;
        
        // Agregamos el libro completo al vector (lista) de la biblioteca
        biblioteca.push_back(nuevo_libro);
    }
}

// 3. FUNCION PARA MOSTRAR LIBROS PUBLICADOS DESPUES DEL 2010

void mostrarLibrosRecientes(const vector<Libro>& biblioteca) {
    cout << "\n==============================================" << endl;
    cout << "  LIBROS PUBLICADOS DESPUES DEL ANIO 2010" << endl;
    cout << "==============================================" << endl;
    
    int contador = 0;
    
    // Recorremos todos los libros guardados en el vector
    for (const Libro& libro : biblioteca) {
        
        // Condicion clave del punto 1: si el anio es mayor a 2010
        if (libro.anio_publicacion > 2010) {
            cout << "Titulo: " << libro.titulo << endl;
            cout << "Autor: " << libro.autor << endl;
            cout << "Anio: " << libro.anio_publicacion << endl;
            cout << "------------------------------------------" << endl;
            contador++;
        }
    }
    
    if (contador == 0) {
        cout << "No se encontraron libros publicados despues de 2010." << endl;
    }
}

// 4. FUNCIÓN PRINCIPAL (main)

int main() {
    // Definimos el vector que contendra los 3 structs de tipo Libro
    vector<Libro> mi_biblioteca;
    const int NUM_LIBROS = 3;
    
    //  Ingresar los datos de los 3 libros
    ingresarLibros(mi_biblioteca, NUM_LIBROS);
    
    //  Mostrar la lista de libros recientes
    mostrarLibrosRecientes(mi_biblioteca);

    return 0;
}