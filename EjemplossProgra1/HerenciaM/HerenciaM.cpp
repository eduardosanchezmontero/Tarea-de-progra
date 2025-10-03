

#include <iostream>
#include "Persona.h"
#include "Estudiante.h"
#include "Profesor.h"
#include "Guarda.h"
#include "Grupo.h"
using namespace std;

int main()
{
   
   

    string Respuesta = "Si";
    
    bool Continuar = true;
    bool Continuar2 = true;
    int i = 0;
    string Nombre;
    string Nivel;
    Profesor profe;

    Grupo aula1;
    aula1= aula1.GetClase(Nombre, Nivel, profe);
       

    while (Continuar)
    {
        
        Estudiante estudiante;
        estudiante = estudiante.SolicitarDatos();

        Estudiante estudiantes[30];
        estudiantes[i] = estudiante;

        i++;

        

       
        cout << "Desea continuar? Si/No" << endl;
            cin >> Respuesta;

        if (Respuesta == "No" || Respuesta == "no" )
        {
            Continuar = false;
        }
        else
        {
            Continuar = true;
        }
        
        


        
    }
    aula1.Mostrar();
    cout << endl;
    while (Continuar2)
    {
        int j = 0;
        Estudiante estudiantes[30];
        estudiantes[j].Mostrar();
        cout << endl;
        j++;
        if (j != i)
        {
            Continuar2 = true;
        }
        else
        {
            Continuar2 = false;
        }
       
    }
    
        

    
   
    
    

}

