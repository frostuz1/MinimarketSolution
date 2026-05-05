/**
 * Project MinimarketSistema
 */


#ifndef _BOLETA_H
#define _BOLETA_H

using namespace System;
namespace MinimarketModel {
    public ref class Boleta {
    public:

        void generar();

        void imprimir();

        void calcularIGV();
    private:
        int id;
        String^ numeroComprobante;
        DateTime fechaEmision;
        double subtotal;
        double igv;
        double total;
    };
}
#endif //_BOLETA_H