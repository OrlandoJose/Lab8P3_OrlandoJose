#pragma once
#include <string>
#include <vector>
class Material;
using namespace std;
class Roadmap {
	string nombre;
	static vector<Material*> matnecesario;
	static vector<int>cantmaterial;
public:
	Roadmap(string nombre);
	void setNombre(string nombre);
	string getNombre();
	void agregar(Material* s);
	Roadmap operator -(Material*);
	Roadmap operator /(int);
	void agregar();
	~Roadmap();
};