#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string>
#include <string.h>
#include <conio.h>
#include <time.h>
#include <iostream>
#include <ctype.h>
#include <iomanip>
#include <fstream>
#include <sstream>
using namespace std;

struct Registro{
	int puntos,strike,edad;
	
	string correo;
	string nombre;
	string nickname;
	struct Registro *sig;
	struct Registro *ant;
}*primero,*ultimo;

struct PreguntaRespuesta {//LISTA CIRCULAR
    string pregunta;
    string respuesta;
    int numero;
    struct PreguntaRespuesta *siguiente;
    struct PreguntaRespuesta *anterior;
}*p_primero,*p_ultimo;
struct valida{
	int finalizado;
}estado;
void gotoxy(int x,int y){  
      HANDLE hcon;  
      hcon = GetStdHandle(STD_OUTPUT_HANDLE);  
      COORD dwPos;  
      dwPos.X = x;  
      dwPos.Y= y;  
      SetConsoleCursorPosition(hcon,dwPos);  
 }  

#include "archivos.h"
#include "portada.h"
#include "validaciones.h"

#include "funciones.h"
#include "juego.h"
#include "menu.h"
