
//{{NO_DEPENDENCIES}}
// Archivo de inclusión generado de Microsoft Visual C++.
// Usado por app.rc
using namespace System::Collections::Generic;
using namespace MinimarketModel;

public ref class PersonaService {
private:
    List<Persona^>^ lista = gcnew List<Persona^>();

public:

    // CREATE
    void Crear(Persona^ p) {
        lista->Add(p);
    }

    // READ
    List<Persona^>^ Obtener() {
        return lista;
    }

    // UPDATE
    void Actualizar(Persona^ p) {
        for each (Persona ^ item in lista) {
            if (item->getId() == p->getId()) {
                item->setNombre(p->getNombre());
                item->setApellido(p->getApellido());
                item->setEmail(p->getEmail());
                item->setTelefono(p->getTelefono());
                item->setContraseña(p->getContraseña());
            }
        }
    }

    // 🔹 DELETE
    void Eliminar(int id) {
        for (int i = 0; i < lista->Count; i++) {
            if (lista[i]->getId() == id) {
                lista->RemoveAt(i);
                break;
            }
        }
    }

    // 🔹 LOGIN (extra, no es CRUD)
    Persona^ Login(String^ email, String^ pass) {
        for each (Persona ^ p in lista) {
            if (p->getEmail() == email && p->getContraseña() == pass) {
                return p;
            }
        }
        return nullptr;
    }
};#pragma once
