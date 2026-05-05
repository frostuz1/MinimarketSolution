/**
 * Project MinimarketSistema
 */


#ifndef _PLATO_H
#define _PLATO_H

using namespace System;
namespace MinimarketModel {
    public ref class Plato {
    public:

        void obtenerIngredientes();

        void calcularPrecio();

        void verificarDisponibilidad();

        void aplicarOferta();
    private:
        int id;
        String^ nombre;
        String^ descripcion;
        double precio;
        bool disponible;
        String^ categoria;
    };
}
#endif //_PLATO_H