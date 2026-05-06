/**
 * Project MinimarketSistema
 */

using namespace System;

#ifndef _RESERVA_H
#define _RESERVA_H

using namespace System;
namespace MinimarketModel {
    public ref class Reserva {
    public:

        void confirmarReserva();

        void cancelarReserva();

        void notificarUsuario();
    private:
        int id;
        DateTime fechaReserva;
        DateTime fechaRecojo;
        String^ estado;
    };
}
#endif //_RESERVA_H