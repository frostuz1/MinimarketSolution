#pragma once

using namespace System;
using namespace MinimarketModel;
using namespace System::Collections::Generic;

namespace MinimarketController {
	public ref class Controller
	{
		// CONTROLLER DE ADMINISTRADOR

		Persona^ Usuario = gcnew Persona();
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
				else
				{
					return false;
				}
			}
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

		Plato^ plato = gcnew Plato();
		List<Plato^>^ listaPlatos = gcnew List<Plato^>;
		List<Plato^>^ listaPedido = gcnew List<Plato^>;

		List<Plato^>^ verCatalogo() {
			if (listaPlatos->Count == 0) {
				return nullptr;
			}
			else
			{
				return listaPlatos;
			}
		}

		double verPrecioTotal(List<Plato^>^ ) {
			double precioTotal = 0;
			for each (Plato ^ plato in listaPedido) {
				precioTotal = precioTotal + plato->precio;
			}
			return precioTotal;
		}
	};
}


