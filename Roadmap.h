#pragma once
#include <string>
#include <vector>
#include "Roadmap.h"
#include "Material.h"
using namespace std;
class Roadmap {
	string nombre;

public:
	static vector<Material*> matnecesarios;
	static vector<int>cantidadmaterial;
	Roadmap(string nombre);
	void setNombre(string nombre);
	string getNombre();
	Roadmap operator -(Material*);
	Roadmap operator /(int);
	
	~Roadmap();
};