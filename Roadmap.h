#pragma once
#include <string>
#include <vector>
#include "Material.h"
using namespace std;

class Roadmap {
	string nombre;
	static vector<Material*>matnecesarios;
	static vector<int>cantidadmaterial;
public:
	Roadmap(string nombre);
	void setNombre(string nombre);
	string getNombre();
	Roadmap operator -(Material*);
	Roadmap operator /(int);
	~Roadmap();
};