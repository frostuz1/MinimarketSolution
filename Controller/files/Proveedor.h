#pragma once
#include "Producto.h"
using namespace System;
using namespace System::Collections::Generic;

namespace model {

    public ref class Proveedor {
    public:
        property int Id;
        property String^ NombreEmpresa;
        property String^ Ruc;
        property String^ Direccion;
        property String^ Telefono;
        property String^ Email;
        property bool Activo;

        Proveedor() {}
        Proveedor(int id, String^ nombreEmpresa, String^ ruc, String^ direccion, String^ telefono, String^ email, bool activo) {
            Id = id;
            NombreEmpresa = nombreEmpresa;
            Ruc = ruc;
            Direccion = direccion;
            Telefono = telefono;
            Email = email;
            Activo = activo;
        }

        bool registrar() {
            return NombreEmpresa != nullptr && NombreEmpresa != "" &&
                   Ruc != nullptr && Ruc != "";
        }

        bool actualizar(String^ nombreEmpresa, String^ ruc, String^ direccion, String^ telefono, String^ email) {
            if (nombreEmpresa == nullptr || nombreEmpresa == "") return false;
            NombreEmpresa = nombreEmpresa;
            Ruc = ruc;
            Direccion = direccion;
            Telefono = telefono;
            Email = email;
            return true;
        }

        void desactivar() {
            Activo = false;
        }

        List<Producto^>^ obtenerProductos() {
            List<Producto^>^ result = gcnew List<Producto^>();
            for each (Producto^ p in ProductoRepository::ObtenerTodos()) {
                if (p->Categoria == NombreEmpresa) result->Add(p);
            }
            return result;
        }
    };

    public ref class ProveedorRepository {
    private:
        static List<Proveedor^>^ lista = gcnew List<Proveedor^>();
        static int nextId = 1;

    public:
        static bool Agregar(String^ nombreEmpresa, String^ ruc, String^ direccion, String^ telefono, String^ email) {
            Proveedor^ p = gcnew Proveedor(nextId++, nombreEmpresa, ruc, direccion, telefono, email, true);
            if (!p->registrar()) return false;
            lista->Add(p);
            return true;
        }

        static List<Proveedor^>^ ObtenerTodos() { return lista; }

        static List<Proveedor^>^ ObtenerActivos() {
            List<Proveedor^>^ result = gcnew List<Proveedor^>();
            for each (Proveedor^ p in lista) {
                if (p->Activo) result->Add(p);
            }
            return result;
        }

        static Proveedor^ ObtenerPorId(int id) {
            for each (Proveedor^ p in lista) {
                if (p->Id == id) return p;
            }
            return nullptr;
        }

        static Proveedor^ ObtenerPorRuc(String^ ruc) {
            for each (Proveedor^ p in lista) {
                if (p->Ruc == ruc) return p;
            }
            return nullptr;
        }

        static bool Actualizar(int id, String^ nombreEmpresa, String^ ruc, String^ direccion, String^ telefono, String^ email) {
            Proveedor^ p = ObtenerPorId(id);
            if (p == nullptr) return false;
            return p->actualizar(nombreEmpresa, ruc, direccion, telefono, email);
        }

        static bool Desactivar(int id) {
            Proveedor^ p = ObtenerPorId(id);
            if (p == nullptr) return false;
            p->desactivar();
            return true;
        }

        static bool Eliminar(int id) {
            Proveedor^ p = ObtenerPorId(id);
            if (p == nullptr) return false;
            lista->Remove(p);
            return true;
        }
    };
}
