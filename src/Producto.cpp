/**
 * @file Producto.cpp
 * @brief Implementación de los métodos de la clase Producto.
 */

#include <iostream>
#include "Producto.h"
using namespace std;

Producto::Producto(string nombre, float precio, int stock, int descuento)
    : nombre(nombre), precio(precio), stock(stock), descuento(descuento) {}

void Producto::actualizarPrecio(float nuevoPrecio) {
    precio = nuevoPrecio;
    cout << "Precio actualizado a $" << precio << " para " << nombre << endl;
}

void Producto::resumenProducto() const {
    cout << "Producto: " << nombre << endl;
    cout << "Precio: $" << precio << endl;
    cout << "Stock: " << stock << " unidades" << endl;
    cout << "Descuento: " << descuento << "%" << endl;
}

float Producto::vender(int cantidad) {
    if (cantidad > stock) {
        cout << "No hay suficiente stock para vender " << cantidad << " unidades de " << nombre << endl;
        return 0.0f;
    }
    stock -= cantidad;
    float precioConDescuento = precio * (1 - descuento / 100.0f);
    float total = precioConDescuento * cantidad;
    cout << "Venta realizada de " << cantidad << " unidades de " << nombre << ". Total: $" << total << endl;
    return total;
}

void Producto::reabastecer(int cantidad) {
    stock += cantidad;
    cout << "Se reabastecieron " << cantidad << " unidades de " << nombre << endl;
}

float Producto::consultarValorInventario() const {
    return precio * stock;
}
