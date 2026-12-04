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
vector<Material*>  Roadmap::getMaterial() {
	return matnecesario;
}
vector<int> Roadmap::getcantmaterial() {
	return cantmaterial;
}
void Roadmap::setMaterial(Material* matnecesario1) {
	matnecesario.push_back(matnecesario1);
}
void Roadmap::setcantmaterial(int cantmaterial1) {
	cantmaterial.push_back(cantmaterial1);
}
////Roadmap* Roadmap::operator -(Material* var) {
////	return this;
////}
////Roadmap* Roadmap::operator /(int x) {
////	return this;
////}
Roadmap::~Roadmap() {
}