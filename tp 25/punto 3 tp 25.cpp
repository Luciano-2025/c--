#include <iostream>
#include <vector>    // Para usar la lista de empleados
#include <string>    // Para el nombre del empleado
#include <iomanip>   // Para mostrar el salario con 2 decimales
#include <limits>    // Para limpiar el buffer de entrada

using namespace std; 

// 1. DEFINICIÓN DE LA ESTRUCTURA (REGISTRO)

struct Empleado {
    string nombre;
    double horas_trabajadas; // Usamos double por si son horas y media
    double tarifa_por_hora;
    double salario;          // Campo para guardar el resultado del calculo
};

// 2. FUNCION PARA INGRESAR LOS DATOS DE LOS EMPLEADOS

void ingresarEmpleados(vector<Empleado>& planilla, int total_empleados) {
    cout << "------------------------------------------" << endl;
    cout << "  INGRESO DE DATOS DE " << total_empleados << " EMPLEADOS" << endl;
    cout << "------------------------------------------" << endl;
    
    for (int i = 0; i < total_empleados; i++) {
        Empleado nuevo_empleado;
        
        cout << "\n--- Empleado " << i + 1 << " ---" << endl;
        
        // Nombre
        cout << "Nombre: ";
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
        getline(cin, nuevo_empleado.nombre);
        
        // Horas y Tarifa
        cout << "Horas trabajadas: ";
        cin >> nuevo_empleado.horas_trabajadas;
        
        cout << "Tarifa por hora: $ ";
        cin >> nuevo_empleado.tarifa_por_hora;
        
        // CALCULO CLAVE: Salario = Horas * Tarifa
        nuevo_empleado.salario = nuevo_empleado.horas_trabajadas * nuevo_empleado.tarifa_por_hora;
        
        // Agregamos el empleado completo (con salario calculado) a la lista
        planilla.push_back(nuevo_empleado);
    }
}

// 3. FUNCION PARA MOSTRAR LISTADO DE SALARIOS

void mostrarSalarios(const vector<Empleado>& planilla) {
    cout << "\n==============================================" << endl;
    cout << "  LISTADO DE EMPLEADOS Y SALARIO MENSUAL" << endl;
    cout << "==============================================" << endl;
    
    // Configuramos la salida para que muestre el dinero con 2 decimales
    cout << fixed << setprecision(2);
    
    for (const Empleado& emp : planilla) {
        cout << "Nombre: " << emp.nombre << "\t| Salario: $ " << emp.salario << endl;
    }
    cout << "----------------------------------------------" << endl;
}

// 4. FUNCION PARA ENCONTRAR AL MEJOR PAGADO

void identificarMayorSalario(const vector<Empleado>& planilla) {
    if (planilla.empty()) {
        cout << "No hay empleados para analizar." << endl;
        return;
    }
    
    // Inicializamos el empleado mayor con el primer registro
    const Empleado* mejor_pagado = &planilla[0];
    
    // Recorremos la lista desde el segundo empleado (i=1)
    for (size_t i = 1; i < planilla.size(); i++) {
        // si el salario actual es mayor que el que tengo guardado, lo reemplazo
        if (planilla[i].salario > mejor_pagado->salario) {
            mejor_pagado = &planilla[i];
        }
    }
    
    cout << "\n==============================================" << endl;
    cout << "  EMPLEADO CON EL MAYOR SALARIO" << endl;
    cout << "==============================================" << endl;
    cout << "Nombre: " << mejor_pagado->nombre << endl;
    cout << "Salario: $ " << mejor_pagado->salario << endl;
    cout << "----------------------------------------------" << endl;
}


// 5. FUNCIÓN PRINCIPAL (main)

int main() {
    // Definimos el vector que contendra los 4 structs de tipo Empleado
    vector<Empleado> planilla_empresa;
    const int NUM_EMPLEADOS = 4;
    
    // 1. Ingresar los datos de los 4 empleados y calcular el salario
    ingresarEmpleados(planilla_empresa, NUM_EMPLEADOS);
    
    // 2. Mostrar la lista con el nombre y salario
    mostrarSalarios(planilla_empresa);
    
    // 3. Identificar y mostrar al empleado con mayor salario
    identificarMayorSalario(planilla_empresa);

    return 0;
}