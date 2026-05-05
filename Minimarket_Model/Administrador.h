/**
 * Project MinimarketSistema
 */


#ifndef _ADMINISTRADOR_H
#define _ADMINISTRADOR_H

#include "Persona.h"


using namespace System;
namespace MinimarketModel {
    public ref class Administrador : public Persona {
    public:

        void gestionarProveedores();

        void registrarOferta();

        void registrarPlato();

        void registrarProducto();

        void registrarVendedor();

        void generarReporteMensual();

        void verEstadisticas();
    private:
        int nivelAcceso;
    };
}
#endif //_ADMINISTRADOR_H