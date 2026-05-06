/**
 * Project MinimarketSistema
 */

using namespace System;

#ifndef _NOTIFICACION_H
#define _NOTIFICACION_H

namespace MinimarketModel {
    public ref class Notificacion {
    public:

        void enviar();

        void marcarLeida();

        void obtenerMensaje();
    private:
        int id;
        String^ mensaje;
        DateTime fechaHora;
        bool leida;
        String^ tipo;
    };
}

#endif //_NOTIFICACION_H