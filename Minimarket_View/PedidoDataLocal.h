#pragma once

namespace MinimarketView {

    using namespace System;
    using namespace System::Collections::Generic;

    public ref class ProductoPedido
    {
    public:
        property String^ Nombre;
        property int Cantidad;
        property String^ Estado;

        ProductoPedido();
        ProductoPedido(String^ nombre, int cantidad, String^ estado);
    };

    public ref class Pedido
    {
    public:
        property int Id;
        property String^ NombreCliente;
        property DateTime Fecha;
        property bool Entregado;
        property List<ProductoPedido^>^ Productos;

        Pedido();
        property String^ EstadoGeneral { String^ get(); }
    };

    // Datos locales de prueba. No es Model, Controller ni Persistence.
    // Puedes reemplazar esta clase por tu estructura real cuando unas el GUI a otro proyecto.
    public ref class PedidoDataLocal abstract sealed
    {
    private:
        static Pedido^ CrearPedido(String^ cliente, array<ProductoPedido^>^ productos);

    public:
        static void InicializarDatosPrueba();
        static List<Pedido^>^ ListarTodosNoEntregados();
        static List<Pedido^>^ ListarPorEstado(String^ estado);
        static Pedido^ BuscarPorId(int id);
        static bool TodosProductosListos(int pedidoId);
        static void CambiarEstadoProducto(int pedidoId, int indiceProducto, String^ nuevoEstado);
        static void MarcarEntregado(int pedidoId);
    };
}
