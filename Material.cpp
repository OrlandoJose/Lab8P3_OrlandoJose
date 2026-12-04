#include <iostream>
#include "Roadmap.h"
#include "Material.h"
using namespace std;
Material::Material(string nombre, int creacion) {
	this->nombre = nombre;
	this->creacion = creacion;
}
string Material::getNombre() {
	return nombre;
}
void Material::setNombre(string nombre) {
	this->nombre = nombre;
}
int Material::getCreacion() {
	return creacion;
}
void Material::setCreacion(int creacion) {
	this->creacion = creacion;
}
//Material Material::operator+(Material&) {
//
//}
Material::~Material()
{
}


