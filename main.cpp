#include "librerias.h"

int main(){
	
	srand(time(NULL));
	primero=NULL;
	ultimo=NULL;
	p_primero=NULL;
	p_ultimo=NULL;
	leerPreguntas();	
	portada();
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),15);
	//imprimirPreguntas();
	
	menu();
	
}
