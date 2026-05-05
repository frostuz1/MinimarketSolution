/**
 * Project MinimarketSistema
 */


#ifndef _ESTADISTICAS_H
#define _ESTADISTICAS_H

using namespace System;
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