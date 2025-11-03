#include <iostream>
#include <vector>    // Para usar la lista de productos
#include <string>    // Para el nombre del producto
#include <iomanip>   // Para el setprecision (mostrar dinero con 2 decimales)
#include <limits>    // Para limpiar el buffer de entrada

using namespace std; 

// 1. DEFINICIÓN DE LA ESTRUCTURA (REGISTRO)

// La estructura para guardar los datos de cada producto.
struct Producto {
    int codigo;
    string nombre;
    double precio_unitario;
    int cantidad_stock;
};

// 2. FUNCION PARA INGRESAR LOS DATOS DE LOS PRODUCTOS

void ingresarProductos(vector<Producto>& inventario, int total_productos) {
    cout << "------------------------------------------" << endl;
    cout << "  INGRESO DE DATOS DE " << total_productos << " PRODUCTOS" << endl;
    cout << "------------------------------------------" << endl;
    
    for (int i = 0; i < total_productos; i++) {
        Producto nuevo_producto; // Creamos una nueva variable tipo Producto
        
        cout << "\n--- Producto " << i + 1 << " ---" << endl;
        
        // Codigo (int)
        cout << "Codigo: ";
        cin >> nuevo_producto.codigo;
        
        // Nombre (string con espacios)
        cout << "Nombre: ";
        // Limpiamos la entrada despues del cin >> int.
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
        getline(cin, nuevo_producto.nombre);
        
        // Precio unitario (double)
        cout << "Precio unitario: ";
        cin >> nuevo_producto.precio_unitario;
        
        // Cantidad en stock (int)
        cout << "Cantidad en stock: ";
        cin >> nuevo_producto.cantidad_stock;
        
        // Agregamos el producto completo al vector (lista)
        inventario.push_back(nuevo_producto);
    }
}

// 3. FUNCION PARA CALCULAR Y MOSTRAR VALOR TOTAL DEL INVENTARIO

void calcularValorTotal(const vector<Producto>& inventario) {
    double valor_total = 0.0;
    
    // Recorremos todos los productos para sumar sus valores individuales
    for (const Producto& prod : inventario) {
        // Logica: valor_item = precio_unitario * cantidad_stock
        valor_total += prod.precio_unitario * prod.cantidad_stock;
    }
    
    cout << "\n==============================================" << endl;
    cout << "  VALOR TOTAL DEL INVENTARIO" << endl;
    cout << "==============================================" << endl;
    // setprecision(2) y fixed son para que el resultado se vea como dinero (ej: 123.45)
    cout << "El valor total de todo el inventario es: $ " << fixed << setprecision(2) << valor_total << endl;
}

// 4. FUNCION PARA LISTAR PRODUCTOS CON BAJO STOCK

void listarBajoStock(const vector<Producto>& inventario) {
    cout << "\n==============================================" << endl;
    cout << "  PRODUCTOS CON STOCK MENOR A 10 UNIDADES" << endl;
    cout << "==============================================" << endl;
    
    int contador = 0;
    
    // Recorremos todos los productos
    for (const Producto& prod : inventario) {
        
        // Condicion clave del punto 2: stock < 10
        if (prod.cantidad_stock < 10) {
            cout << "Codigo: " << prod.codigo << endl;
            cout << "Nombre: " << prod.nombre << endl;
            cout << "Stock: " << prod.cantidad_stock << " unidades." << endl;
            cout << "------------------------------------------" << endl;
            contador++;
        }
    }
    
    if (contador == 0) {
        cout << "Ningun producto tiene stock menor a 10 unidades." << endl;
    }
}

// 5. FUNCIÓN PRINCIPAL (main)

int main() {
    // Definimos el vector que contendra los 5 structs de tipo Producto
    vector<Producto> inventario_tienda;
    const int NUM_PRODUCTOS = 5;
    
    // 1. Ingresar los datos de los 5 productos
    ingresarProductos(inventario_tienda, NUM_PRODUCTOS);
    
    // 2. Calcular y mostrar el valor total del inventario
    calcularValorTotal(inventario_tienda);
    
    // 3. Listar los productos con bajo stock
    listarBajoStock(inventario_tienda);

    return 0;
}