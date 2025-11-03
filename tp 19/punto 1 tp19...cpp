#include <iostream>
#include <string>
#include <cctype>    // Para usar la función isdigit
#include <cstdlib>   // Para el rand()
#include <ctime>     // Para el srand(time(0))

using namespace std; 

// FUNCIÓN PRINCIPAL DE VALIDACIÓN 


bool esValido(const string& nombre_usuario) {
    // 1. Validar Longitud 
    if (nombre_usuario.length() < 8) {
        return false; // Falla si tiene menos de 8
    }

    // 2. Validar que NO tenga numeros 
    // Usamos el bucle for 
    for (int i = 0; i < nombre_usuario.length(); i++) {
        char caracter = nombre_usuario[i];
        if (isdigit(caracter)) {
            return false; // Falla si encuentra un numero
        }
    }

    return true; // Si paso los dos cheques, es valido
}

// FUNCIÓN PRINCIPAL (main)

int main() {
    // Esto hace que el numero aleatorio cambie.
    srand(time(0)); 

    string nombre_usuario;

    cout << "Ingrese un nombre de usuario para validar: ";
    getline(cin, nombre_usuario); // Pedimos el nombre

    if (esValido(nombre_usuario)) {
        
        // Generar numero aleatorio de dos digitos (rango [10, 99])
        int numero_aleatorio = rand() % 90 + 10;
        
        // Concatenar el nombre con el numero (Convertimos a string y unimos)
        string nombre_usuario_final = nombre_usuario + to_string(numero_aleatorio);
        
        // Mensaje de exito
        cout << "\nMENSAJE: El nombre de usuario es VALIDO!" << endl;
        cout << "Usuario final: " << nombre_usuario_final << endl;
    } else {
        // Mensaje si fallo.
        cout << "\nMENSAJE: El nombre de usuario NO es valido. Revise las reglas." << endl;
    }

    return 0;
}