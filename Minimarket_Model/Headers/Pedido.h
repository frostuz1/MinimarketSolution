/**
 * Project MinimarketSistema
 */

using namespace System;

#ifndef _ESTADISTICAS_H
#define _ESTADISTICAS_H

namespace MinimarketModel {
    public ref class Estadisticas {
    public:

        void calcularTotales();

        void obtenerTopProductos();

        void obtenerResumen();
    private:
        double totalVentas;
        int totalPedidos;
        double ingresoPromedio;
    };
}

#endif //_ESTADISTICAS_H