#pragma once
#include "Persona.h"
class Profesor : public Persona
{
public:
	string Nivel;
	string Nombre;

	void Mostrar();
	Profesor();
	Profesor GetProfesor(string Nombre, string Nivel);
};

