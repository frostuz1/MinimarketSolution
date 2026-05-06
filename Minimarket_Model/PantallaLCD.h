/**
 * Project MinimarketSistema
 */

using namespace System;

#ifndef _PANTALLALCD_H
#define _PANTALLALCD_H

namespace MinimarketModel {
    public ref class PantallaLCD {
    public:

        void mostrarMonto();

        void mostrarConfirmacion();

        void mostrarSaldoInsuficiente();

        void mostrarMensaje();

        void limpiarPantalla();
    private:
        int id;
        String^ resolucion;
        bool activa;
    };
}
#endif //_PANTALLALCD_H