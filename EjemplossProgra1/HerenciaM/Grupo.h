#pragma once
#include  <iostream>
#include "Profesor.h"
#include "Estudiante.h"
using namespace std;
class Grupo
{
public:
	string Nombre;
	Profesor Profe;
	
	Estudiante Estudiantes[30];

	Grupo(string Nombre, Profesor profe, Estudiante estudiantes[30]);
	Grupo();

	void Mostrar();
	Grupo GetClase(string Nombre, string Nivel,Profesor profe);

};

