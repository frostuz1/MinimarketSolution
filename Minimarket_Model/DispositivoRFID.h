/**
 * Project MinimarketSistema
 */


#ifndef _DISPOSITIVORFID_H
#define _DISPOSITIVORFID_H

using namespace System;
namespace MinimarketModel {
    public ref class DispositivoRFID {
    public:

        void leerTarjeta();

        void verificarConexion();

        void activar();

        void desactivar();
    private:
        int id;
        String^ ubicacion;
        bool activo;
    };
}
#endif //_DISPOSITIVORFID_H