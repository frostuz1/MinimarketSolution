/**
 * Project MinimarketSistema
 */


#ifndef _PROVEEDOR_H
#define _PROVEEDOR_H

using namespace System;
namespace MinimarketModel {
    public ref class Proveedor {
    public: 
    
        void registrar();
    
        void actualizar();
    
        void desactivar();
    
        void obtenerProductos();
    private: 
        int id;
        String^ nombreEmpresa;
        String^ ruc;
        String^ contacto;
        String^ telefono;
        String^ email;
    };
}



#endif //_PROVEEDOR_H