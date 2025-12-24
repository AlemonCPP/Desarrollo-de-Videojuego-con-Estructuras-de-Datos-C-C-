#include <iostream>
#include <stdlib.h>
#include <iomanip>
#include <locale.h>
#include <conio.h>
#include <windows.h>
#include <string>

using namespace std;
struct Empleado{
	int idEmpleado;
	//char nombre[20];
	//char puesto[15];
	string nombre;
	string puesto;
	float salario;
	struct Empleado *sig;//siguiente
	struct Empleado *ant;
}*primero,*ultimo;

//*primero es la cabeza de la lista

#include "validacion.h"
#include "funciones.h"
#include "menu.h"
