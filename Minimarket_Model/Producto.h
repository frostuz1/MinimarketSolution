/**
 * Project MinimarketSistema
 */


#ifndef _PRODUCTO_H
#define _PRODUCTO_H

using namespace System;
namespace MinimarketModel {
    public ref class Producto {
    public:

        void verificarStock();

        void actualizarStock();

        void actualizarPrecio();

        void aplicarOferta();
    private:
        int id;
        String^ nombre;
        double precio;
        int stock;
        String^ unidadMedida;
        String^ categoria;
        String^ codigoBarras;
    };
}
#endif //_PRODUCTO_H