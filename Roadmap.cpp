#include "Roadmap.h"
#include "Material.h"
Roadmap::Roadmap(string nombre) {
	this->nombre = nombre;

}
void Roadmap::setNombre(string nombre) {
	this->nombre = nombre;
}
string Roadmap::getNombre() {
	return nombre;
}
void Roadmap::agregar(Material* s) {

}
Roadmap Roadmap::operator -(Material*) {

}
Roadmap Roadmap::operator /(int) {
	
}
Roadmap::~Roadmap() {
}