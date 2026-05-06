#pragma once

using namespace System;
using namespace MinimarketModel;
using namespace System::Collections::Generic;

namespace MinimarketController {
	public ref class Controller
	{
		// CONTROLLER DE PERSONA

		List<Persona^>^ listaUsuarios = gcnew List<Persona^>();

		bool registrar(Persona^ usuario) {
			listaUsuarios->Add(usuario);
			return true;
		}

		bool iniciarSesion(String^ correo, String^ clave) {
			for each (Persona ^ user in listaUsuarios) {
				if (user->email == correo && user->clave == clave) {
					return true;
				}
			}
			return false;
		}

		bool actualizarDatos(int id, Persona^ usuario) {
			for each (Persona ^ user in listaUsuarios) {
				if (user->id == id) {
					user = usuario;
					return true;
				}
			}
			return false;
		}

		// CONTROLLER DE USUARIO

		List<Plato^>^ listaPlatos = gcnew List<Plato^>;
		List<Plato^>^ listaPedidosPlatos = gcnew List<Plato^>;
		List<Producto^>^ listaPedidosProductos = gcnew List<Producto^>;
		List<Plato^>^ CarritoPlatos = gcnew List<Plato^>;

		List<Plato^>^ verCatalogo() {
			if (listaPlatos->Count == 0) {
				return nullptr;
			}
			else
			{
				return listaPlatos;
			}
		}

		double verPrecioTotal(List<Plato^>^ carrito) {
			double precioTotal = 0;
			for each (Plato ^ plato in carrito) {
				precioTotal = precioTotal + plato->precio;
			}
			return precioTotal;
		}

		// CONTROLLER DE TARJETA INTELIGENTE

		List<TarjetaInteligente^>^ listaTarjetasClientes = gcnew List<TarjetaInteligente^>();

		bool validarSaldo(TarjetaInteligente^ tarjetaEscaneada, double saldo) {
			for each(TarjetaInteligente ^ tarjeta in listaTarjetasClientes) {
				if (tarjeta->codigoRFID == tarjetaEscaneada->codigoRFID && tarjeta->saldo == tarjetaEscaneada->saldo) {
					return true;
				}
			}
			return false;
		}

		bool descontarSaldo(TarjetaInteligente^ tarjetaEscaneada, double saldo) {
			for each(TarjetaInteligente ^ tarjeta in listaTarjetasClientes) {
				if (tarjeta->codigoRFID == tarjetaEscaneada->codigoRFID) {
					if (tarjeta->saldo < saldo) {
						return false;
					}
					else
					{
						tarjeta->saldo = tarjeta->saldo - saldo;
						return true;
					}
				}
			}
			return false;
		}

		bool recargarSaldo(TarjetaInteligente^ tarjetaEscaneada, double saldo) {
			for each(TarjetaInteligente ^ tarjeta in listaTarjetasClientes) {
				if (tarjeta->codigoRFID == tarjetaEscaneada->codigoRFID) {
					tarjeta->saldo = tarjeta->saldo + saldo;
					return true;
				}
			}
			return false;
		}

		double obtenerSaldo(TarjetaInteligente^ tarjetaEscaneada) {
			double saldo = 0;
			for each(TarjetaInteligente ^ tarjeta in listaTarjetasClientes) {
				if (tarjeta->codigoRFID == tarjetaEscaneada->codigoRFID) {
					saldo = tarjeta->saldo;
					return saldo;
				}
			}
			return -1;
		}

		// obtenerHistorial() es con el Persistence
		// CONTROLLER TRANSACCION

		List<Transaccion^>^ listaPagos = gcnew List<Transaccion^>();

		bool registrar(Transaccion^ pago) {
			listaPagos->Add(pago);
			return true;
		}

		Transaccion^ obtenerDetalle(int id) {
			for each(Transaccion ^ pago in listaPagos) {
				if (id == pago->id) {
					return pago;
				}
			}
			return nullptr;
		}

		String^ getTipo(int id) {
			String^ tipo = nullptr;
			for each(Transaccion ^ pago in listaPagos) {
				if (pago->id == id) {
					tipo = pago->tipo;
					return tipo;
				}
			}
			return nullptr;
		}

		// CONTROLLER DE PEDIDO

		bool agregarPlato(Plato^ plato) {
			CarritoPlatos->Add(plato);
			listaPedidosPlatos->Add(plato);
			return true;
		}

		List<Producto^>^ listaProductos = gcnew List<Producto^>();
		List<Producto^>^ carritoProductos = gcnew List<Producto^>();

		bool agregarProducto(Producto^ producto) {
			carritoProductos->Add(producto);
			listaPedidosProductos->Add(producto);
			return true;
		}

		bool eliminarItem(int id) {
			Plato^ plato = nullptr;
			for each (Plato ^ carrito in listaPedidosPlatos) {
				if (carrito->id == id) {
					plato = carrito;
					listaPedidosPlatos->Remove(plato);
					return true;
				}
			}
			return false;
		}

		double calcularTotal(List<Plato^>^ listaPlat, List<Producto^>^ listaProd) {
			bool valorObt = false;
			if (listaPlat->Count == 0 && listaProd->Count == 0) {
				return -1;
			}

			double total = 0;
			for each(Plato ^ plato in listaPlat) {
				total = total + plato->precio;
				valorObt = true;
			}

			for each (Producto ^ prod in listaProd) {
				total = total + prod->precio;
				valorObt = true;
				
			}

			if (valorObt == false) {
				return -1;
			}
			else
			{
				return total;
			}

		}

		// CONTROLLER BOLETA

		// generar() es con el persistance

		double calcularIGV(List<Plato^>^ listaPlatos, List<Producto^>^ listaProductos) {
			double total = 0;

			if (listaPlatos->Count == 0 && listaProductos->Count == 0) {
				return -1;
			}

			for each(Plato ^ plato in listaPlatos) {
				total = total + plato->precio;
			}

			for each (Producto ^ prod in listaProductos) {
				total = total + prod->precio;
			}

			double igvPerc = 0.18; // en peru es el 18%
			double igv = 0;
			
			igv = total * igvPerc;

			return igv;
		}

		// CONTROLLER DISPOSITIVORFID

		// leerTarjeta() es con el lectorRFID 

		// CONTROLLER ADMINISTRADOR

		List<Persona^>^ listaProveedores = gcnew List<Persona^>();
		List<Persona^>^ listaVendedores = gcnew List<Persona^>();
		List<Oferta^>^ listaOfertas = gcnew List<Oferta^>();
		
		bool gestionarProveedores(Persona^ user) {
			listaProveedores->Add(user);
			return true;
		}

		bool registrarOferta(Oferta^ oferta) {
			listaOfertas->Add(oferta);
			return true;
		}

		bool registrarProductoAdmin(Producto^ prod) {
			listaProductos->Add(prod);
			return true;
		}

		bool registrarPlato(Plato^ plato) {
			listaPlatos->Add(plato);
			return true;
		}

		bool registrarVendedor(Persona^ vend) {
			listaVendedores->Add(vend);
			return true;
		}

		// verEstadisticas() es con el persistance

		// CONTROLLER DE VENDEDOR

		List<Plato^>^ verPedidos() {
			if (listaPedidosPlatos->Count == 0) {
				return nullptr;
			}
			return listaPedidosPlatos;
		}

		bool registrarProductoVendedor(Producto^ prod) {
			listaProductos->Add(prod);
			return true;
		}

		bool recargarTarjeta(TarjetaInteligente^ tarjetaEscaneada, double saldo) {
			for each (TarjetaInteligente ^ tarj in listaTarjetasClientes) {
				if (tarj->codigoRFID == tarjetaEscaneada->codigoRFID) {
					tarj->saldo = tarj->saldo + saldo;
					return true;
				}
			}
			return false;
		}

		bool registrarUsuario(Persona^ usuario) {
			listaUsuarios->Add(usuario);
			return true;
		}

		// actualizarEstadoPedido es con el persistance

		// CONTROLLER DETALLEPEDIDO

		double calcularSubtotal(List<Plato^>^ carritoPlatosTotal, List<Producto^>^ carritoProductosTotal) {
			double subtotal = 0;

			if (carritoPlatosTotal->Count == 0 && carritoProductosTotal->Count == 0) {
				return -1;
			}

			for each (Plato ^ plato in carritoPlatosTotal) {
				subtotal = subtotal + plato->precio;
			}

			for each (Producto ^ prod in carritoProductosTotal) {
				subtotal = subtotal + prod->precio;
			}
			
			return subtotal;
		}

		// aplicarPesonalizacion se hara con el persistance

		// CONTROLLER DE PLATO

		List<IngredientePlato^>^ obtenerIngredientes(int id) {
			for each (Plato ^ plato in listaPlatos) {
				if (plato->id == id) {
					List<IngredientePlato^>^ listaIngredientesPlato = gcnew List<IngredientePlato^>();
					return listaIngredientesPlato; // la lista de ingredientes se agregara con el persistance
				}
			}
			return nullptr;
		}

		double calcularPrecio(int idPlato) {
			double precio = 0;
			for each (Plato ^ plato in listaPlatos) {
				if (idPlato == plato->id) {
					precio = plato->precio;
					return precio;
				}
			}
			return -1;
		}

		bool verificarDisponibilidad(int idPlato) {
			for each (Plato ^ plato in listaPlatos) {
				if (idPlato == plato->id) {
					if (plato->disponible == true) {
						return true;
					}
				}
			}
			return false;
		}
		
		double aplicarOferta(List<Plato^>^ carritoPlatosOferta, List<Producto^>^ carritoProductosOferta, Oferta^ oferta) {
			double total = 0;
			double igv = 0;
			double final = 0;
			total = calcularSubtotal(carritoPlatosOferta, carritoProductosOferta);
			igv = calcularIGV(carritoPlatosOferta, carritoProductosOferta);

			final = (total + igv) * oferta->descuento;

			return final;
		}

		// CONTROLLER DE OFERTA

		bool aplicar(List<Plato^>^ carritoPlatosOferta, List<Producto^>^ carritoProductosOferta, int idOferta) {
			double total = 0;
			double igv = 0;
			double final = 0;
			total = calcularSubtotal(carritoPlatosOferta, carritoProductosOferta);
			igv = calcularIGV(carritoPlatosOferta, carritoProductosOferta);

			double oferta = 0;

			for each (Oferta ^ of in listaOfertas) {
				if (of->id == idOferta) {
					oferta = of->descuento;
				}
			}

			final = (total + igv) * (1 - oferta);

			return final;
		}

		bool verificarVigencia(int idOferta) {
			DateTime tiempoActual = DateTime::Now;
			for each (Oferta ^ of in listaOfertas) {
				if (idOferta == of->id) {
					if (tiempoActual < of->fechaFin) {
						return true;
					}
				}
			}
			return false;
		}

		// CONTROLLER DE REPORTE

		// generarVentas(), generarStock(), generarComportamientoClientes(), obtenerEstadisticas(), se hara con el persistence

		// CONTROLLER DE ESTADISTICAS

		// calcularTotales(), obtenerTopProductos(), obtenerResumen() se hara con el persistence

		// CONTROLLER DE PROVEEDOR

		bool registrar(Producto^ prod) {
			listaProductos->Add(prod);
			return true;
		}

		bool actualizar(Producto^ prodact) {
			if (listaProductos->Count == 0) {
				return false;
			}

			for each (Producto ^ prod in listaProductos) {
				if (prodact->id == prod->id) {
					prod = prodact;
					return true;
				}
			}
			return false;
		}

		// CONTROLLER DE PRODUCTO

		bool verificarStock(Producto^ prod) {
			if (listaProductos->Count == 0) {
				return false;
			}

			for each (Producto ^ producto in listaProductos) {
				if (prod->id == producto->id) {
					if (prod->stock > 0) {
						return true;
					}
				}
			}
			return false;
		}

		bool actualizarStock(Producto^ prod, int stock) {
			for each (Producto ^ producto in listaProductos) {
				if (prod->id == producto->id) {
					producto->stock = producto->stock + stock;
					return true;
				}
			}
			return false;
		}

		bool actualizarPrecio(Producto^ prod, double precio) {
			for each (Producto ^ producto in listaProductos) {
				if (prod->id == producto->id) {
					producto->precio = precio;
					return true;
				}
			}
			return false;
		}

		bool aplicarOferta(Producto^ prod, Oferta^ oferta) {
			for each (Producto ^ producto in listaProductos) {
				if (prod->id == producto->id) {
					producto->precio = producto->precio * (1 - oferta->descuento);
					return true;
				}
			}
			return false;
		}

		// CONTROLLER INGREDIENTE PLATO

		// getIngrediente(), getCantidad() se hara en el persistance

		// CONTROLLER INGREDIENTE

		// verificarDisponibilidad(), descontarStock(), obtenerInfo() se haran en el persistance
	};
}