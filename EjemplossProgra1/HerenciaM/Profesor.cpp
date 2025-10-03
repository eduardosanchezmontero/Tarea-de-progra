#include "Profesor.h"

//float Salario;

void Profesor::Mostrar() {
	cout << "Nombre:" << Nombre;
}
Profesor::Profesor() {

}
Profesor Profesor::GetProfesor(string Nombre,string Nivel) {
	Profesor P;
	cout << "Nombre del profesor" << endl;
	cin >> Nombre;
	Nombre = P.Nombre;
	cout << "Nivel del profesor" << endl;
	cin >> Nivel;
	Nivel = P.Nivel;
	return P;
}