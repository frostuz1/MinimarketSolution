/**
 * Project MinimarketSistema
 */


#ifndef _TRANSACCION_H
#define _TRANSACCION_H

using namespace System;
namespace MinimarketModel {
    public ref class Transaccion {
    public:

        void registrar();

        void obtenerDetalle();

        void getTipo();
    private:
        int id;
        DateTime fecha;
        double monto;
        String^ tipo;
        String^ descripcion;
    };
}
#endif //_TRANSACCION_H