/**
 * Project MinimarketSistema
 */


#ifndef _VENDEDOR_H
#define _VENDEDOR_H

#include "Persona.h"


using namespace System;
namespace MinimarketModel {
    public ref class Vendedor : public Persona {
    public:

        void verPedidos();

        void emitirBoleta();

        void registrarProducto();

        void recargarTarjeta();

        void registrarUsuario();

        void actualizarEstadoPedido();
    private:
        String^ codigoEmpleado;
        String^ turno;
    };
}
#endif //_VENDEDOR_H