/**
 * Project MinimarketSistema
 */


#ifndef _DEVOLUCION_H
#define _DEVOLUCION_H

using namespace System;
namespace MinimarketModel {
    public ref class Devolucion {
    public:

        void procesarDevolucion();

        void aprobarDevolucion();

        void rechazarDevolucion();

        void calcularMontoDevolucion();
    private:
        int id;
        DateTime fecha;
        String^ motivo;
        double montoDevuelto;
        String^ estado;
    };
}
#endif //_DEVOLUCION_H