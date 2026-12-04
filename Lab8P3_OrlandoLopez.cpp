#include <iostream>
#include "Roadmap.h"
#include "Material.h"
#include <vector>
#include <string>
vector<Roadmap*>rr;
vector<Material*>matnecesarios;
vector<int>cantidadmaterial;
using namespace std;
void agregarmaterial() {
	string nombre1="";
	int crea=0;
	int cantidad;
	cout << "Ingrese el nombre del material:" << endl;
	cin >> nombre1;
	cout << "Ingrese el tiempo de obtencion o de creacion:" << endl;
	cin >> crea;
	cout << "Ingrese la cantidad del material recolectado:" << endl;
	cin >> cantidad;
	bool si=true;
	for (int i = 0;i <matnecesarios.size();i++) {
		if (nombre1 == matnecesarios.at(i)->getNombre()) {
			matnecesarios.at(i)->setCreacion(cantidad);
			si = true;
			cout << "Material modificado" << endl;
		}
		else {
			if (si) {
				matnecesarios.push_back(new Material(nombre1,crea));
				cantidadmaterial.push_back(cantidad);
				cout << "Material creado" << endl;
			}
		}
	}

}
void veralmacen() {
	if (matnecesarios.empty()) {
		return;
	}
	cout << "Almacen:" << endl;
	for (int i = 0;i<matnecesarios.size();i++) {
		cout << i << "." << "Nombre:" << matnecesarios.at(i)->getNombre()
			<< "| Creacion:" << matnecesarios.at(i)->getCreacion() << "| Cantidad:" << cantidadmaterial.at(i) << endl;
	}
}
void Modificarmaterial() {
	if (matnecesarios.empty() == true) {
		return;
	}
	veralmacen();
	int indice=0;
	cout << "Ingrese el indice del material a modificar:" << endl;
	cin >> indice;
	string nombrenuevo="";
	int creacionnuevo=0;
	int cantidadnuevo=0;
	cout << "Ingrese el nuevo nombre del material:" << endl;
	cin >> nombrenuevo;
	matnecesarios.at(indice)->setNombre(nombrenuevo);
	cout << "Ingrese el nuevo tiempo del material:" << endl;
	cin >> creacionnuevo;
	matnecesarios.at(indice)->setCreacion(creacionnuevo);
	cout << "Ingrese la nueva cantidad del material:" << endl;
	cin >> cantidadnuevo;
	cantidadmaterial.at(indice)=cantidadnuevo;
	cout << "Material modificado" << endl;
}
void descartarmaterial() {
	if (matnecesarios.empty() == true) {
		return;
	}
	else {
		int indice=0;
		cout << "Ingrese el indice del material a eliminar:" << endl;
		cin >> indice;
		matnecesarios.erase(matnecesarios.begin() + indice);
		cout << "Material eliminado" << endl;
	}
}
void nuevonombre() {
	string nombrer="";
	cout << "Ingrese un nombre para el roadmap:" << endl;
	cin >> nombrer;
	rr.push_back(new Roadmap(nombrer));
	cout << "Roadmap creado" << endl;
}
void aregarroadmaps() {
	if (rr.empty() == true) {
		return;
	}
	veralmacen();
	int indice=0;
	int indice1=0;
	cout << "Ingrese el indice del roadmap:" << endl;
	cin >> indice1;
	cout << "Ingrese el indice del material al cual quiere agregar al roadmap:" << endl;
	cin >> indice;
	rr.at(indice1)->setMaterial(matnecesarios.at(indice));
	rr.at(indice1)->setcantmaterial(cantidadmaterial.at(indice));
}
void almacenroadmaps(int indice) {
	for (int i = 0;i<rr.size();i++) {
		rr.at(i)->getMaterial();
		cout<<endl;
	}
}
void verroadmaps() {
	if (rr.empty() == true) {
		return;
	}
	cout << "Los roadmaps disponibles son:" << endl;
	for (int i = 0;i <rr.size();i++) {
		cout << "Nombre del roadmap:" << rr.at(i)->getNombre() << " Materiales:" << endl;
		for (int j = 0;j <rr.at(i)->getMaterial().size();j++) {
			cout << rr.at(i)->getMaterial().at(j) << endl;
		}
	}
}
void eliminardeunroadmap() {
	if (rr.empty() == true) {
		return;
	}
	int indice;
	cout << "Ingrese el indice del material que quiere eliminar del roadmap:" << endl;
	cin >> indice;
	matnecesarios.erase(rr.at(indice)->getMaterial().begin() + indice);
	cout << "Objeto eliminado" << endl;
}
void optimizarformula() {
	if (rr.empty() == true) {
		return;
	}
	if (matnecesarios.empty() == true) {
		return;
	}
}
void sintetizarinventario() {
	if (rr.empty() == true) {
		return;
	}
	if (matnecesarios.empty() == true) {
		return;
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
			 nuevonombre();
			break;}
		case 6: {
			aregarroadmaps();
			break;}
		case 7: {
			verroadmaps();
			break;
		}
		case 8: {
			eliminardeunroadmap();
			break;
		}
		case 9: {
			optimizarformula();
			break;
		}
		case 10: {
			sintetizarinventario();
			break;
		}
			  
		}
	}
}
