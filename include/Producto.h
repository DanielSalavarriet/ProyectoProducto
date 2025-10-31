#ifndef PRODUCTO_H
#define PRODUCTO_H

#include <string>
#include <iostream>
using namespace std;

/**
 * @brief Clase que representa un producto en una tienda.
 */
class Producto {
private:
    string nombre;   ///< Nombre del producto
    float precio;    ///< Precio unitario del producto
    int stock;       ///< Cantidad disponible
    int descuento;   ///< Descuento en porcentaje

public:
    /**
     * @brief Constructor que inicializa un producto con todos sus atributos.
     * @param _nombre Nombre del producto
     * @param _precio Precio del producto
     * @param _stock Cantidad disponible
     * @param _descuento Porcentaje de descuento
     */
    Producto(string _nombre, float _precio, int _stock, int _descuento);

    /**
     * @brief Actualiza el precio del producto.
     * @param nuevoPrecio Nuevo valor del precio
     */
    void actualizarPrecio(float nuevoPrecio);

    /**
     * @brief Muestra un resumen con los datos del producto.
     */
    void resumenProducto() const;

    /**
     * @brief Vende una cantidad determinada del producto si hay stock disponible.
     * @param cantidad Cantidad solicitada
     * @return Valor total de la venta (ya con descuento aplicado)
     */
    float vender(int cantidad);

    /**
     * @brief Reabastece el inventario del producto.
     * @param cantidad Cantidad a agregar al stock
     */
    void reabastecer(int cantidad);

    /**
     * @brief Calcula el valor total del inventario del producto.
     * @return Valor total (precio × stock)
     */
    float consultarValorInventario() const;

    /// === Getters (para acceder a los atributos privados) ===
    string getNombre() const { return nombre; }
    float getPrecio() const { return precio; }
    int getStock() const { return stock; }
    int getDescuento() const { return descuento; }
};

#endif

