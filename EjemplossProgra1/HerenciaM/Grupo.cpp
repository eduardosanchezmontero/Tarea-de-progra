#include "Grupo.h"
#include <iostream>
using namespace std;

Grupo::Grupo(string Nombre, Profesor profe, Estudiante estudiantes[30])
{
}
Grupo::Grupo()
{
}
Grupo Grupo::GetClase(string Nombre, string Nivel, Profesor profes) {
	Grupo aula;
	cout << "Nombre del grupo: " << endl;
	cin >> Nombre;
	Nombre = aula.Nombre;
	cout << "profesor del grupo" << endl;
	Profesor profe;
	Profe = Profe.GetProfesor(Nombre, Nivel);
	return aula;
	
}

void Grupo::Mostrar() {
	cout << "Nombre del Grupo: " << Nombre << endl;
	cout << "profesor del grupo: " << Profe.Nombre << endl;

}
