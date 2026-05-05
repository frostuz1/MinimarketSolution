#pragma once
#include "Ingrediente.h"
using namespace System;
using namespace System::Collections::Generic;

namespace model {

    public ref class IngredientePlato {
    public:
        property int Id;
        property int PlatoId;
        property int IngredienteId;
        property double Cantidad;
        property bool EsOpcional;

        IngredientePlato() {}
        IngredientePlato(int id, int platoId, int ingredienteId, double cantidad, bool esOpcional) {
            Id = id;
            PlatoId = platoId;
            IngredienteId = ingredienteId;
            Cantidad = cantidad;
            EsOpcional = esOpcional;
        }

        double getCantidad() {
            return Cantidad;
        }

        Ingrediente^ getIngrediente() {
            return IngredienteRepository::ObtenerPorId(IngredienteId);
        }

        bool isOpcional() {
            return EsOpcional;
        }
    };

    public ref class IngredientePlatoRepository {
    private:
        static List<IngredientePlato^>^ lista = gcnew List<IngredientePlato^>();
        static int nextId = 1;

    public:
        static void Agregar(int platoId, int ingredienteId, double cantidad, bool esOpcional) {
            IngredientePlato^ ip = gcnew IngredientePlato(nextId++, platoId, ingredienteId, cantidad, esOpcional);
            lista->Add(ip);
        }

        static List<IngredientePlato^>^ ObtenerTodos() { return lista; }

        static IngredientePlato^ ObtenerPorId(int id) {
            for each (IngredientePlato^ ip in lista) {
                if (ip->Id == id) return ip;
            }
            return nullptr;
        }

        static List<IngredientePlato^>^ ObtenerPorPlato(int platoId) {
            List<IngredientePlato^>^ result = gcnew List<IngredientePlato^>();
            for each (IngredientePlato^ ip in lista) {
                if (ip->PlatoId == platoId) result->Add(ip);
            }
            return result;
        }

        static bool Actualizar(int id, double cantidad, bool esOpcional) {
            IngredientePlato^ ip = ObtenerPorId(id);
            if (ip == nullptr) return false;
            ip->Cantidad = cantidad;
            ip->EsOpcional = esOpcional;
            return true;
        }

        static bool Eliminar(int id) {
            IngredientePlato^ ip = ObtenerPorId(id);
            if (ip == nullptr) return false;
            lista->Remove(ip);
            return true;
        }
    };
}
