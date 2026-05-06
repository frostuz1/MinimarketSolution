/**
 * Project MinimarketSistema
 */


#ifndef _PLATO_H
#define _PLATO_H

#include "IngredientePlato.h"

using namespace System;
using namespace System::Collections::Generic;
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
        List<IngredientePlato^>^ listaIngredientes;

        static int ContadorGlobal = 0;

        Plato() {
            listaIngredientes = gcnew List<IngredientePlato^>();
            ContadorGlobal++;
            id = ContadorGlobal;
        }
    };
}
#endif //_PLATO_H