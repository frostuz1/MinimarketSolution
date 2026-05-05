/**
 * Project MinimarketSistema
 */

using namespace System;

#ifndef _OFERTA_H
#define _OFERTA_H

namespace MinimarketModel {
    public ref class Oferta {
    public:
        void aplicar();

        void verificarVigencia();

        void activar();

        void desactivar();
    private:

        int id;
        String^ nombre;
        double descuento;
        DateTime fechaInicio;
        DateTime fechaFin;
        DateTime activa;
    };
}

#endif //_OFERTA_H