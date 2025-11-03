#include <iostream>
#include <string>
#include <cctype>    // Para usar la funcion isdigit
#include <cstdlib>   // Para el rand()
#include <ctime>     // Para el srand(time(0))

using namespace std; 


// FUNCIÓN DE VALIDACIÓN 


bool esValido(const string& nombre_usuario) {
    // 1. Validar Longitud 
    if (nombre_usuario.length() < 8) {
        return false; // Falla si tiene menos de 8
    }

    // 2. Validar que NO tenga numeros
    // Usamos el bucle for clasico con indice.
    for (int i = 0; i < nombre_usuario.length(); i++) {
        char caracter = nombre_usuario[i];
        if (isdigit(caracter)) {
            return false; // Falla si encuentra un numero
        }
    }

    return true; // Si paso los dos cheques, es valido
}

// ----------------------------------------------------
// FUNCIÓN PRINCIPAL (main)
// ----------------------------------------------------

int main() {
    // Para que el numero aleatorio cambie.
    srand(time(0)); 

    string nombre_usuario;


    do {
        cout << "------------------------------------------" << endl;
        cout << "Ingrese nombre (min 8 caracteres y sin numeros): ";
        getline(cin, nombre_usuario); 
        
        if (!esValido(nombre_usuario)) {
            cout << "\n ERROR: El nombre no es valido. Intente de nuevo." << endl;
           
        }

    // Repetir MIENTRAS NO sea Valido.
    } while (!esValido(nombre_usuario)); 
    // Una vez que el bucle termina, sabemos que 'nombre_usuario' es valido.
    
    // Generar numero aleatorio de dos digitos (rango [10, 99])
    int numero_aleatorio = rand() % 90 + 10;
    
    // Concatenar el nombre con el numero
    string nombre_usuario_final = nombre_usuario + to_string(numero_aleatorio);
    
    // Mensaje de exito final.
    cout << "\n------------------------------------------" << endl;
    cout << " MENSAJE: Nombre VALIDADO correctamente." << endl;
    cout << "️ Usuario final: " << nombre_usuario_final << endl;

    return 0;
}