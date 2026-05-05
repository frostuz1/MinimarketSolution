/**
 * Project MinimarketSistema
 */

using namespace System;

#ifndef _INGREDIENTE_H
#define _INGREDIENTE_H

namespace MinimarketModel {
    public ref class Ingrediente {
    public:

        void verificarDisponibilidad();

        void descontarStock();

        void obtenerInfo();
    private:
        int id;
        String^ nombre;
        String^ unidadMedida;
        double stockActual;
        double stockMinimo;
    };
}

#endif //_INGREDIENTE_H