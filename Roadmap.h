#pragma once
#include <string>
#include <iostream>
#include <vector>
class Material;
using namespace std;
class Roadmap {
	string nombre;
	vector<Material*> matnecesario;
	vector<int>cantmaterial;
public:
	Roadmap(string nombre);
	void setNombre(string nombre);
	string getNombre();
	vector<Material*>  getMaterial();
	vector<int> getcantmaterial();
	void setMaterial(Material* matnecesario);
	void setcantmaterial(int cantmaterial1);
	//Roadmap* operator -(Material* var);
	//Roadmap* operator /(int x);

	~Roadmap();
};