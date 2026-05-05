#pragma once
using namespace System;
using namespace System::Collections::Generic;

namespace model {

    public ref class Producto {
    public:
        property int Id;
        property String^ Nombre;
        property double Precio;
        property int Stock;
        property String^ UnidadMedida;
        property String^ Categoria;
        property String^ CodigoBarras;

        Producto() {}
        Producto(int id, String^ nombre, double precio, int stock, String^ unidadMedida, String^ categoria, String^ codigoBarras) {
            Id = id;
            Nombre = nombre;
            Precio = precio;
            Stock = stock;
            UnidadMedida = unidadMedida;
            Categoria = categoria;
            CodigoBarras = codigoBarras;
        }

        bool verificarStock() {
            return Stock > 0;
        }

        bool actualizarStock(int nuevoStock) {
            if (nuevoStock < 0) return false;
            Stock = nuevoStock;
            return true;
        }

        bool actualizarPrecio(double nuevoPrecio) {
            if (nuevoPrecio < 0) return false;
            Precio = nuevoPrecio;
            return true;
        }

        bool aplicarOferta(double descuento) {
            if (descuento <= 0 || descuento >= Precio) return false;
            Precio -= descuento;
            return true;
        }
    };

    public ref class ProductoRepository {
    private:
        static List<Producto^>^ lista = gcnew List<Producto^>();
        static int nextId = 1;

    public:
        static void Agregar(String^ nombre, double precio, int stock, String^ unidadMedida, String^ categoria, String^ codigoBarras) {
            Producto^ p = gcnew Producto(nextId++, nombre, precio, stock, unidadMedida, categoria, codigoBarras);
            lista->Add(p);
        }

        static List<Producto^>^ ObtenerTodos() { return lista; }

        static Producto^ ObtenerPorId(int id) {
            for each (Producto^ p in lista) {
                if (p->Id == id) return p;
            }
            return nullptr;
        }

        static Producto^ ObtenerPorCodigoBarras(String^ codigo) {
            for each (Producto^ p in lista) {
                if (p->CodigoBarras == codigo) return p;
            }
            return nullptr;
        }

        static bool Actualizar(int id, String^ nombre, double precio, int stock, String^ unidadMedida, String^ categoria, String^ codigoBarras) {
            Producto^ p = ObtenerPorId(id);
            if (p == nullptr) return false;
            p->Nombre = nombre;
            p->Precio = precio;
            p->Stock = stock;
            p->UnidadMedida = unidadMedida;
            p->Categoria = categoria;
            p->CodigoBarras = codigoBarras;
            return true;
        }

        static bool Eliminar(int id) {
            Producto^ p = ObtenerPorId(id);
            if (p == nullptr) return false;
            lista->Remove(p);
            return true;
        }
    };
}
