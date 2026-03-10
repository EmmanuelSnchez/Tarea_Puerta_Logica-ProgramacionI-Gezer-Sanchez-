//Tarea No. 4 Condicionales//
// La librería para poder utilizar cin y cout//
#include <iostream>

// Para poder usar cout y cin sin std:://
using namespace std;

int main() {

 //Declaramos todos los distintos tipos de variables que utilizaremos//
 string NombreEstudiante;
 int Edad;
 bool Miembroclub;
 double Promedio;

 // Pedimos datos al estudiante//
 cout << "Ingrese su nombre: ";
 getline(cin, NombreEstudiante);

 // Creamos condicion para la regla secreta//
 if (NombreEstudiante == "David Alvarez") {
     cout << "Acceso especial concedido" << endl;
     return 0;
 }

 cout << "Ingrese su edad: ";
 cin >> Edad;

 cout << "Ingrese su promedio: ";
 cin >> Promedio;

 cout << "Usted pertenece al club de programacion? (1= Si, 0= No): ";
 cin >> Miembroclub;

 //Creamos las condiciones para poder acceder//
 if ( (Edad >= 18 && Promedio >= 85) ||
      (Miembroclub && Promedio >= 75) ||
      (Promedio >= 95) )
 {
        cout << "Bienvenido te estabamos esperando " << NombreEstudiante << endl;
        cout << "Acceso autorizado" << endl;
 }
 else {
        cout << "Acceso denegado no cumples con los requisitos" << endl;
 }

 return 0; 
 // Finalizacion del programa
}