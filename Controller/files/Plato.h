#pragma once
#include "IngredientePlato.h"
using namespace System;
using namespace System::Collections::Generic;

namespace model {

    public ref class Plato {
    public:
        property int Id;
        property String^ Nombre;
        property String^ Descripcion;
        property String^ Categoria;
        property double Precio;
        property bool Disponible;

        Plato() {}
        Plato(int id, String^ nombre, String^ descripcion, String^ categoria, double precio, bool disponible) {
            Id = id;
            Nombre = nombre;
            Descripcion = descripcion;
            Categoria = categoria;
            Precio = precio;
            Disponible = disponible;
        }

        List<IngredientePlato^>^ obtenerIngredientes() {
            return IngredientePlatoRepository::ObtenerPorPlato(Id);
        }

        double calcularPrecio() {
            return Precio;
        }

        bool verificarDisponibilidad() {
            return Disponible;
        }

        bool aplicarOferta(double descuento) {
            if (descuento <= 0 || descuento >= Precio) return false;
            Precio -= descuento;
            return true;
        }
    };

    public ref class PlatoRepository {
    private:
        static List<Plato^>^ lista = gcnew List<Plato^>();
        static int nextId = 1;

    public:
        static void Agregar(String^ nombre, String^ descripcion, String^ categoria, double precio, bool disponible) {
            Plato^ p = gcnew Plato(nextId++, nombre, descripcion, categoria, precio, disponible);
            lista->Add(p);
        }

        static List<Plato^>^ ObtenerTodos() { return lista; }

        static Plato^ ObtenerPorId(int id) {
            for each (Plato^ p in lista) {
                if (p->Id == id) return p;
            }
            return nullptr;
        }

        static bool Actualizar(int id, String^ nombre, String^ descripcion, String^ categoria, double precio, bool disponible) {
            Plato^ p = ObtenerPorId(id);
            if (p == nullptr) return false;
            p->Nombre = nombre;
            p->Descripcion = descripcion;
            p->Categoria = categoria;
            p->Precio = precio;
            p->Disponible = disponible;
            return true;
        }

        static bool Eliminar(int id) {
            Plato^ p = ObtenerPorId(id);
            if (p == nullptr) return false;
            lista->Remove(p);
            return true;
        }
    };
}
