/**
 * Project MinimarketSistema
 */


#ifndef _TARJETAINTELIGENTE_H
#define _TARJETAINTELIGENTE_H

using namespace System;
namespace MinimarketModel {
    public ref class TarjetaInteligente {
    public:

        void validarSaldo();

        void descontarSaldo();

        void recargarSaldo();

        void obtenerSaldo();

        void activar();

        void desactivar();

        void obtenerHistorial();
    private:
        int id;
        String^ codigoRFID;
        double saldo;
        bool activa;
        DateTime fechaEmision;
    };
}
#endif //_TARJETAINTELIGENTE_H