/**
 * Project MinimarketSistema
 */


#ifndef _REPORTE_H
#define _REPORTE_H

using namespace System;
namespace MinimarketModel {
    public ref class Reporte {
    public:

        void generarVentas();

        void generarStock();

        void generarComportamientoClientes();

        void exportarPDF();

        void obtenerEstadisticas();
    private:
        int id;
        int mes;
        int año;
        TipoReporte tipo;
    };
}

#endif //_REPORTE_H