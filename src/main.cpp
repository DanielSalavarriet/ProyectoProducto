/**
 * @file main.cpp
 * @brief Simulación de tienda en línea usando la clase Producto.
 */

#include <iostream>
#include <vector>
#include <fstream>
#include "../include/Producto.h"
using namespace std;

int main() {
    vector<Producto> inventario;

    // Agregamos productos
    inventario.emplace_back("Laptop", 3500.0f, 5, 10);
    inventario.emplace_back("Celular", 1800.0f, 10, 5);
    inventario.emplace_back("Audífonos", 250.0f, 20, 15);

    cout << "=== Resumen inicial de productos ===" << endl;
    for (auto &p : inventario) {
        p.resumenProducto();
        cout << endl;
    }

    // Simulación de operaciones
    inventario[0].vender(2);
    inventario[1].reabastecer(5);
    inventario[2].actualizarPrecio(300.0f);

    // Valor total del inventario
    float totalInventario = 0;
    for (const auto &p : inventario)
        totalInventario += p.consultarValorInventario();

    cout << "\nValor total del inventario: $" << totalInventario << endl;

    // BONO: generar reporte .txt
    ofstream reporte("reporte_inventario.txt");
    if (reporte.is_open()) {
        reporte << "Nombre\tPrecio\tValor Inventario\n";
        for (const auto &p : inventario) {
            reporte << p.getNombre() << "\t$" << p.getPrecio()
                    << "\t$" << p.consultarValorInventario() << "\n";
        }
        reporte.close();
        cout << "\nReporte generado: reporte_inventario.txt" << endl;
    } else {
        cout << "Error al generar el reporte." << endl;
    }

    return 0;
}
