#pragma once
using namespace System;
using namespace System::Collections::Generic;

namespace model {

    public ref class Oferta {
    public:
        property int Id;
        property String^ Nombre;
        property double Descuento;
        property DateTime FechaInicio;
        property DateTime FechaFin;
        property bool Activa;

        Oferta() {}
        Oferta(int id, String^ nombre, double descuento, DateTime fechaInicio, DateTime fechaFin, bool activa) {
            Id = id;
            Nombre = nombre;
            Descuento = descuento;
            FechaInicio = fechaInicio;
            FechaFin = fechaFin;
            Activa = activa;
        }

        double aplicar(double precioBase) {
            if (!verificarVigencia()) return precioBase;
            double resultado = precioBase - Descuento;
            return resultado < 0 ? 0 : resultado;
        }

        bool verificarVigencia() {
            DateTime hoy = DateTime::Today;
            return Activa && hoy >= FechaInicio && hoy <= FechaFin;
        }

        void activar() {
            Activa = true;
        }

        void desactivar() {
            Activa = false;
        }
    };

    public ref class OfertaRepository {
    private:
        static List<Oferta^>^ lista = gcnew List<Oferta^>();
        static int nextId = 1;

    public:
        static void Agregar(String^ nombre, double descuento, DateTime fechaInicio, DateTime fechaFin, bool activa) {
            Oferta^ o = gcnew Oferta(nextId++, nombre, descuento, fechaInicio, fechaFin, activa);
            lista->Add(o);
        }

        static List<Oferta^>^ ObtenerTodos() { return lista; }

        static Oferta^ ObtenerPorId(int id) {
            for each (Oferta^ o in lista) {
                if (o->Id == id) return o;
            }
            return nullptr;
        }

        static List<Oferta^>^ ObtenerVigentes() {
            List<Oferta^>^ result = gcnew List<Oferta^>();
            for each (Oferta^ o in lista) {
                if (o->verificarVigencia()) result->Add(o);
            }
            return result;
        }

        static bool Actualizar(int id, String^ nombre, double descuento, DateTime fechaInicio, DateTime fechaFin) {
            Oferta^ o = ObtenerPorId(id);
            if (o == nullptr) return false;
            o->Nombre = nombre;
            o->Descuento = descuento;
            o->FechaInicio = fechaInicio;
            o->FechaFin = fechaFin;
            return true;
        }

        static bool Eliminar(int id) {
            Oferta^ o = ObtenerPorId(id);
            if (o == nullptr) return false;
            lista->Remove(o);
            return true;
        }

        static bool Activar(int id) {
            Oferta^ o = ObtenerPorId(id);
            if (o == nullptr) return false;
            o->activar();
            return true;
        }

        static bool Desactivar(int id) {
            Oferta^ o = ObtenerPorId(id);
            if (o == nullptr) return false;
            o->desactivar();
            return true;
        }
    };
}
