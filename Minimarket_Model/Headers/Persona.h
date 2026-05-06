/**
 * Project MinimarketSistema
 */


#ifndef _PERSONA_H
#define _PERSONA_H

using namespace System;
namespace MinimarketModel {
    public ref class Persona {
    public:

        void registrar();

        void iniciarSesion();

        void cerrarSesion();

        void actualizarDatos();
    public:
        int id = 0;
        String^ nombre;
        String^ apellido;
        String^ email;
        String^ telefono;
        String^ contraseña;

        static int ContadorGlobal = 0;

        Persona() {
            ContadorGlobal++;
            id = ContadorGlobal;
        }

    };
}
#endif //_PERSONA_H