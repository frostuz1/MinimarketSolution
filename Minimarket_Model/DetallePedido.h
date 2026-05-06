/**
 * Project MinimarketSistema
 */


#ifndef _DETALLEPEDIDO_H
#define _DETALLEPEDIDO_H

using namespace System;
namespace MinimarketModel {
    public ref class DetallePedido {
    public:

        void calcularSubtotal();

        void aplicarPersonalizacion();

        void getSubtotal();
    private:
        int cantidad;
        double precioUnitario;
        double subtotal;
        String^ personalizaciones;
    };
}
#endif //_DETALLEPEDIDO_H