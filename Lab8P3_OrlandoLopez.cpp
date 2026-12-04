#include <iostream>
#include "Roadmap.h"
#include "Material.h"
using namespace std;
void agregarmaterial() {
	string nombre1;
	int crea;
	int cantidad;
	cout << "Ingrese el nombre del material:" << endl;
	cin >> nombre1;
	cout << "Ingrese el tiempo de obtencion o de creacion:" << endl;
	cin >> crea;
	cout << "Ingrese la cantidad del material recolectado:" << endl;
	cin >> cantidad;
	bool si=true;
	for (int i = 0;i < Roadmap::matnecesarios.size();i++) {
		if (nombre1 == Roadmap::matnecesarios[i]->getNombre()) {
			Roadmap::matnecesarios[i]->setCreacion(crea);
		}
		else {
			if (si) {
				Material* s = new Material(nombre1, crea);
				Roadmap::matnecesarios.push_back(s);
				Roadmap::cantidadmaterial.push_back(cantidad);
			}
		}
	}

}
void veralmacen() {
	for (int i = 0;i < Roadmap::matnecesarios.size();i++) {
		cout << i<<"." << "Nombre:" << Roadmap::matnecesarios[i]->getNombre() 
			<< "| Creacion:" << Roadmap::matnecesarios[i]->getCreacion() << "| Cantidad:"<< Roadmap::cantidadmaterial[i]<< endl;
	}
}
void Modificarmaterial() {
	veralmacen();
	int indice;
	cout << "Ingrese el indice del material a modificar:" << endl;
	cin >> indice;
	string nombrenuevo;
	int creacionnuevo;
	int cantidadnuevo;
	cout << "Ingrese el nuevo nombre del material:" << endl;
	cin >> nombrenuevo;
	Roadmap::matnecesarios[indice]->setNombre(nombrenuevo);
	cout << "Ingrese el nuevo tiempo del material:" << endl;
	cin >> creacionnuevo;
	Roadmap::matnecesarios[indice]->setCreacion(creacionnuevo);
	cout << "Ingrese la nueva cantidad del material:" << endl;
	cin >> cantidadnuevo;
	Roadmap::cantidadmaterial[indice]=cantidadnuevo;

}
void descartarmaterial() {
	if (Roadmap::matnecesarios.empty() == true) {
		return;
	}
	else {
		int indice;
		cout << "Ingrese el indice del material a eliminar:" << endl;
		cin >> indice;
		Roadmap::matnecesarios.erase(Roadmap::matnecesarios.begin() + indice);

	}
}
int main()
{
	int opcion = 1;
	while (opcion) {
		cout << "REINO DE LA CIENCIA" << endl;
		cout << "1.Recolectar/Agregar material a la receta" << endl;
		cout << "2.Ver almacen del reino de la ciencia" << endl;
		cout << "3.Modificar Material" << endl;
		cout << "4.Descartar material del almacen" << endl;
		cout << "5.Diseñar nuevo Roadmap" << endl;
		cout << "6.Agregar material a un roadmap" << endl;
		cout << "7.Ver Roadmaps disponibles" << endl;
		cout << "8.Quitar material del Roadmap" << endl;
		cout << "9.Optimizar Formula" << endl;
		cout << "10.Sintetizar inventario" << endl;
		cout << "0.Salir del programa" << endl;
		cout << "Ingrese una opcion:" << endl;
		switch (opcion) {
		case 1: {
			agregarmaterial();
			break;
		}
		case 2: {
			veralmacen();
			break;
		}
		case 3: {
			Modificarmaterial();
			break;
		}
		case 4: {
			descartarmaterial();
			break;
		}
		 case 5:{

			break;}
		case 6: {

			break;}
		case 7: {

			break;
		}
		case 8: {

			break;
		}
		case 9: {

			break;
		}
		case 10: {

			break;
		}
			  
		}
	}
}
