#pragma once
using namespace System;
using namespace System::Collections::Generic;

namespace model {

    public ref class Ingrediente {
    public:
        property int Id;
        property String^ Nombre;
        property String^ UnidadMedida;
        property double StockActual;
        property double StockMinimo;

        Ingrediente() {}
        Ingrediente(int id, String^ nombre, String^ unidadMedida, double stockActual, double stockMinimo) {
            Id = id;
            Nombre = nombre;
            UnidadMedida = unidadMedida;
            StockActual = stockActual;
            StockMinimo = stockMinimo;
        }

        bool verificarDisponibilidad() {
            return StockActual >= StockMinimo;
        }

        bool descontarStock(double cantidad) {
            if (StockActual < cantidad) return false;
            StockActual -= cantidad;
            return true;
        }

        String^ obtenerInfo() {
            return Nombre + " (" + UnidadMedida + ") - Stock: " + StockActual;
        }
    };

    public ref class IngredienteRepository {
    private:
        static List<Ingrediente^>^ lista = gcnew List<Ingrediente^>();
        static int nextId = 1;

    public:
        static void Agregar(String^ nombre, String^ unidadMedida, double stockActual, double stockMinimo) {
            Ingrediente^ ing = gcnew Ingrediente(nextId++, nombre, unidadMedida, stockActual, stockMinimo);
            lista->Add(ing);
        }

        static List<Ingrediente^>^ ObtenerTodos() { return lista; }

        static Ingrediente^ ObtenerPorId(int id) {
            for each (Ingrediente^ ing in lista) {
                if (ing->Id == id) return ing;
            }
            return nullptr;
        }

        static bool Actualizar(int id, String^ nombre, String^ unidadMedida, double stockActual, double stockMinimo) {
            Ingrediente^ ing = ObtenerPorId(id);
            if (ing == nullptr) return false;
            ing->Nombre = nombre;
            ing->UnidadMedida = unidadMedida;
            ing->StockActual = stockActual;
            ing->StockMinimo = stockMinimo;
            return true;
        }

        static bool Eliminar(int id) {
            Ingrediente^ ing = ObtenerPorId(id);
            if (ing == nullptr) return false;
            lista->Remove(ing);
            return true;
        }
    };
}
