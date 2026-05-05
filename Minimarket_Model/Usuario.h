/**
 * Project MinimarketSistema
 */


#ifndef _USUARIO_H
#define _USUARIO_H

#include "Persona.h"


using namespace System;
namespace MinimarketModel {
    public ref class Usuario : public Persona {
    public:

        void verCatalogo();

        void seleccionarPlato();

        void personalizarPedido();

        void verPrecioTotal();

        void reservarPedido();

        void recibirNotificacion();

        void pagarConTarjeta();

        void solicitarDevolucion();

        void verHistorialPedidos();
    private:
        String^ direccion;
        DateTime fechaRegistro;
    };
}
#endif //_USUARIO_H