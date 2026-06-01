#include "PedidoDataLocal.h"
#include <vcclr.h>

using namespace System;
using namespace System::Collections::Generic;
using namespace MinimarketView;

// -----------------------------------------------------------------------------
// DATOS DE PRUEBA ELIMINABLES
// Estos datos solo sirven para probar las ventanas sin Model/Controller/Persistence.
// Cuando unas este GUI a otro proyecto, puedes eliminar PedidoDataLocal.h/.cpp
// y reemplazar las llamadas por tu controller real.
// -----------------------------------------------------------------------------
static gcroot<List<Pedido^>^> g_pedidos;
static int g_ultimoId = 0;

ProductoPedido::ProductoPedido()
{
    Nombre = L"";
    Cantidad = 1;
    Estado = L"En proceso";
}

ProductoPedido::ProductoPedido(String^ nombre, int cantidad, String^ estado)
{
    Nombre = nombre;
    Cantidad = cantidad;
    Estado = estado;
}

Pedido::Pedido()
{
    Id = 0;
    NombreCliente = L"";
    Fecha = DateTime::Now;
    Entregado = false;
    Productos = gcnew List<ProductoPedido^>();
}

String^ Pedido::EstadoGeneral::get()
{
    if (Productos == nullptr || Productos->Count == 0) return L"En proceso";

    for each (ProductoPedido^ producto in Productos)
    {
        if (producto == nullptr || producto->Estado != L"Listo")
            return L"En proceso";
    }
    return L"Listo";
}

Pedido^ PedidoDataLocal::CrearPedido(String^ cliente, array<ProductoPedido^>^ productos)
{
    Pedido^ pedido = gcnew Pedido();
    pedido->Id = ++g_ultimoId;
    pedido->NombreCliente = cliente;
    pedido->Fecha = DateTime::Now;
    pedido->Entregado = false;

    for each (ProductoPedido^ producto in productos)
    {
        pedido->Productos->Add(producto);
    }
    return pedido;
}

void PedidoDataLocal::InicializarDatosPrueba()
{
    if ((List<Pedido^>^)g_pedidos != nullptr) return;

    g_pedidos = gcnew List<Pedido^>();
    g_ultimoId = 0;

    ((List<Pedido^>^)g_pedidos)->Add(CrearPedido(L"Juan Perez", gcnew array<ProductoPedido^>{
        gcnew ProductoPedido(L"Pan frances", 6, L"Listo"),
        gcnew ProductoPedido(L"Leche evaporada", 2, L"Listo"),
        gcnew ProductoPedido(L"Arroz 1 kg", 1, L"Listo")
    }));

    ((List<Pedido^>^)g_pedidos)->Add(CrearPedido(L"Maria Gomez", gcnew array<ProductoPedido^>{
        gcnew ProductoPedido(L"Azucar 1 kg", 1, L"En proceso"),
        gcnew ProductoPedido(L"Aceite vegetal", 1, L"Listo"),
        gcnew ProductoPedido(L"Huevos", 12, L"En proceso")
    }));

    ((List<Pedido^>^)g_pedidos)->Add(CrearPedido(L"Carlos Lopez", gcnew array<ProductoPedido^>{
        gcnew ProductoPedido(L"Fideos", 3, L"Listo"),
        gcnew ProductoPedido(L"Atun", 2, L"Listo"),
        gcnew ProductoPedido(L"Galletas", 4, L"Listo")
    }));

    ((List<Pedido^>^)g_pedidos)->Add(CrearPedido(L"Ana Martinez", gcnew array<ProductoPedido^>{
        gcnew ProductoPedido(L"Cafe", 1, L"En proceso"),
        gcnew ProductoPedido(L"Mantequilla", 1, L"En proceso"),
        gcnew ProductoPedido(L"Jamon", 1, L"Listo")
    }));

    ((List<Pedido^>^)g_pedidos)->Add(CrearPedido(L"Luis Ramirez", gcnew array<ProductoPedido^>{
        gcnew ProductoPedido(L"Yogurt", 2, L"Listo"),
        gcnew ProductoPedido(L"Cereal", 1, L"En proceso"),
        gcnew ProductoPedido(L"Queso", 1, L"Listo")
    }));
}

List<Pedido^>^ PedidoDataLocal::ListarTodosNoEntregados()
{
    InicializarDatosPrueba();
    List<Pedido^>^ resultado = gcnew List<Pedido^>();
    for each (Pedido^ pedido in (List<Pedido^>^)g_pedidos)
    {
        if (!pedido->Entregado) resultado->Add(pedido);
    }
    return resultado;
}

List<Pedido^>^ PedidoDataLocal::ListarPorEstado(String^ estado)
{
    InicializarDatosPrueba();
    List<Pedido^>^ resultado = gcnew List<Pedido^>();
    for each (Pedido^ pedido in (List<Pedido^>^)g_pedidos)
    {
        if (!pedido->Entregado && pedido->EstadoGeneral == estado)
            resultado->Add(pedido);
    }
    return resultado;
}

Pedido^ PedidoDataLocal::BuscarPorId(int id)
{
    InicializarDatosPrueba();
    for each (Pedido^ pedido in (List<Pedido^>^)g_pedidos)
    {
        if (pedido->Id == id) return pedido;
    }
    return nullptr;
}

bool PedidoDataLocal::TodosProductosListos(int pedidoId)
{
    Pedido^ pedido = BuscarPorId(pedidoId);
    if (pedido == nullptr) return false;
    return pedido->EstadoGeneral == L"Listo";
}

void PedidoDataLocal::CambiarEstadoProducto(int pedidoId, int indiceProducto, String^ nuevoEstado)
{
    Pedido^ pedido = BuscarPorId(pedidoId);
    if (pedido == nullptr) return;
    if (indiceProducto < 0 || indiceProducto >= pedido->Productos->Count) return;
    pedido->Productos[indiceProducto]->Estado = nuevoEstado;
}

void PedidoDataLocal::MarcarEntregado(int pedidoId)
{
    Pedido^ pedido = BuscarPorId(pedidoId);
    if (pedido != nullptr) pedido->Entregado = true;
}
