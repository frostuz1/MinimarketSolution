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
    public:
        int id;
        String^ nombre;
        String^ descripcion;
        double precio;
        bool disponible;
        String^ categoria;

        static int ContadorGlobal = 0;

        Plato() {
            ContadorGlobal++;
            id = ContadorGlobal;
        }
    };
}
#endif //_PLATO_H