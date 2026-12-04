#pragma once
#include <string>
#include "Roadmap.h"
#include "Material.h"
using namespace std;
class Material {
	string nombre;
	int creacion;
	Roadmap* receta;
public:
	Material(string nombre,int creacion);
	string getNombre();
	void setNombre(string nombre);
	int getCreacion();
	void setCreacion(int creacion);
	Material operator+(Material&);

	
	~Material();
};