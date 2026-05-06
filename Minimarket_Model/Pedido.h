/**
 * Project MinimarketSistema
 */

using namespace System;

#ifndef _ESTADISTICAS_H
#define _ESTADISTICAS_H

using namespace System;

namespace MinimarketModel {
    public ref class Pedido {
    public:

        void agregarPlato();

        void agregarProducto();

        void eliminarItem();

        void calcularTotal();

        void confirmar();

        void cancelar();

        void generarResumen();

    public:
        double totalVentas;
        int totalPedidos;
        double ingresoPromedio;
    };
}

#endif //_ESTADISTICAS_H