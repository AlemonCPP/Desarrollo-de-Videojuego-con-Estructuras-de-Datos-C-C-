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

struct Pelicula {
 string nombre;
 string director;
 string genero;
 int duracion;
 struct Pelicula *siguiente;
 struct Pelicula *anterior;
}*primero,*ultimo;
// Estructura de los estados de ánimo
struct Estados{
 char estado [100];
};
// Estructura de un género
struct Genero{
 struct Estados animo[2];
 struct Pelicula *peliculas;
 struct Genero *siguiente;
}*listaPrimero,*listaUltimo;
//estructura de el archvio si el usuario guarda la recomendacion de peliculas
struct archivo{
	 string nombre;
	 string director;
	 string genero;
	 int duracion;	
	 struct archivo *sig;
}*archiP,*archiU;
//prototipos de funciones para el correcto funcionamiento del codigo

void imprimir2();
void leerArchivo();
void leerArchivo2();
struct Genero *nuevoRegistro(const char mensaje[],const char mensaje2[]);
struct Pelicula *generarRandom(const char mensaje[],const char mensaje2[]);
void nuevoNodo(const char mensaje[],const char mensaje2[]);
void imprimir(const char mensaje[]);
void generarArchivo(const char mensaje []);
void eliminarLista();
int validaEntero(const char mensaje []);
void ordenarAlfabeticamente();
void ordenarDuracion();
void actualizaLista();
void submenu();
void sugerencia(const char mensaje[]);


int main(){
	srand(time(NULL));//inicializamos la semilla para poder generar numeros aleatorios
	int opc,res=false,random,random2;
	char generos[8][20]={"comedia","animacion","terror","documental","musical","fantasia","accion"};//incializamos arreglos con los generos
	//Inicializamos todos los apuntadores de las estructuras en NULL
	listaPrimero=NULL;
	listaUltimo=NULL;
	primero=NULL;
	ultimo=NULL;
	archiP=NULL;
	archiU=NULL;
		leerArchivo2();	//Lee los archivos leidos y genera Listas
	leerArchivo();
	if(archiP!=NULL)//si el archivo2  fue leido exitosamente se ejecutara otro menu 
	submenu();
	do{
		random=rand()%8+1;
		random2=rand()%8+1;
		int i=0;
		system("cls");
		//MENU en donde el usuario selecciona su estado de animo
			printf("¿Como te sientes hoy?\n");
			printf("1.-Triste\n");
			printf("2.-Aburrido\n");
			printf("3.-Enojado\n");
			printf("4.-Desmotivado\n");
			printf("5.-Valiente\n");
			printf("6.-Sorprendeme\n");
			printf("7- Salir\n");
			scanf("%d",&opc);
			switch(opc){
				case 1:
					for(i;i<5;i++){//genera 5 nodos 
						nuevoNodo("comedia","animacion");		
					}
					imprimir("Triste");//imprime la lista
					sugerencia("Triste");//otro submenu
					break;
				case 2:
						for(i;i<5;i++){//genera 5 nodos 
							nuevoNodo("accion","terror");
						}
						imprimir("Aburrido");//imprime la lista
						sugerencia("Aburrido");
					break;
				case 3:
						for(i;i<5;i++){//genera 5 nodos 
							nuevoNodo("musical","documental");
						}
						imprimir("Enojado");//imprime la lista
						sugerencia("Enojado");
					break;
				case 4:
						for(i;i<5;i++){//genera 5 nodos 
							nuevoNodo("fantasia","musical");
						}
						imprimir("Desmotivado");//imprime la lista
						sugerencia("Desmotivado");
					break;
				case 5:
						for(i;i<5;i++){//genera 5 nodos 
								nuevoNodo("terror","documental");
						}
						imprimir("Valiente");//imprime la lista
						sugerencia("Valiente");
					break;
				case 6:
					
						for(i;i<5;i++){//genera 5 nodos 
							nuevoNodo(generos[random],generos[random2]);
						}
							imprimir("Aleatorio");
								sugerencia("Aleatorio");
					break;
				case 7:
					res=true;//termina el ciclo
					break;
			}
	
	}while(res==false);

}

void leerArchivo(){//funcion que lee la el primer archivo y crea la lista

	Pelicula *nuevo=NULL;//declaramos un apuntado del tipo Pelicula y lo inicializamos en NULL
	ifstream arch("nodos.xls");
	string linea,c;
	if(arch.fail()) cerr<<"Error al abrir el archivo"<<endl;
	else{
		while(getline(arch,linea)){
			nuevo= new Pelicula;//reserva espacio de memoria
			stringstream leer(linea);
			//Lee los datos del archivo
			getline(leer,nuevo->genero,'\t');
			getline(leer,nuevo->nombre,'\t');
			getline(leer,nuevo->director,'\t');
			leer>>nuevo->duracion;
			getline(leer,c,'\n');
			//Crea la lista Pelicula
			nuevo->anterior=NULL;
			nuevo->siguiente=NULL;
				if(primero==NULL){
					primero=nuevo;
					ultimo=nuevo;
				}else{
					nuevo->anterior=ultimo;
					ultimo->siguiente=nuevo;
					ultimo=nuevo;
				}
		}	
	}

	arch.close();//Cierra el archivo
}
void submenu(){//funcion que se ejecuta si el archivo 2 fue leeido exitosamente
	int res;
	
	printf("Quiere cargar la anterior Recomendacion?\n");
	res=validaEntero("SI:1 NO:2\n");
	if(res==1){
		
		imprimir2();//imprime la lista del archivo 2
		printf("como quieres ordenar 1:DURACION 2:ALFABETICAMENTE\n");
		res=validaEntero("\nrespuesta: ");
		if(res==1){
			ordenarDuracion();//ordena por duracion en base a la lista del archivo
				imprimir2();//actualiza la lista
		}else{
			ordenarAlfabeticamente();//ordena por alfabeticamente en base a la lista del archivo
				imprimir2();//actualiza la lista
		}
		
	}
	
}

void leerArchivo2(){//lee el archivo de la recomendacion aceptada por el usuario
	archivo *nuevo=NULL;//declaramos un puntero del tipo archivo y lo inicializamos en NULL
	ifstream arch("recomendacion.xls");
	string linea,c;
	if(arch.fail()) cerr<<"Error al abrir el archivo"<<endl;
	else{
		while(getline(arch,linea)){
		 nuevo= new archivo;//Reserva memoria
		 
			stringstream leer(linea);
			//guarda los datos del archivo en la estructura archivo a travez del puntero "nuevo"
			getline(leer,nuevo->genero,'\t');
			getline(leer,nuevo->nombre,'\t');
			getline(leer,nuevo->director,'\t');
			leer>>nuevo->duracion;
			getline(leer,c,'\n');
			//Crea la lista ARCHIVO
			nuevo->sig=NULL;
				if(archiP==NULL){
					archiP=nuevo;
					archiU=nuevo;
				}else{
					archiU->sig=nuevo;
					archiU=nuevo;
				}
		}	
	}

	arch.close();//cierra archivo
}
struct Genero *nuevoRegistro(const char mensaje[],const char mensaje2[]){//esta funcion reserva memoria de la Lista de Lista y guarda informacion en sus nodos
	struct Genero *nuevo=new Genero;
	Pelicula *pelis=primero;
	  strcpy(nuevo->animo[0].estado,mensaje);//GUARDA LOS estados de animo del usuario
		strcpy(nuevo->animo[1].estado,mensaje2);
				nuevo->peliculas=generarRandom(mensaje,mensaje2);	//genera peliculas random
	nuevo->siguiente=NULL;//el nuevo simpre apunta a NULL 
	return nuevo;//regresamos la direccion de memoria de ese nodo
}
	
	
void nuevoNodo(const char mensaje[],const char mensaje2[]){//funcion que enlaza los nodos de la lista de lista
	struct Genero *nuevo=nuevoRegistro(mensaje,mensaje2);//funcion para crear nodos
	if(listaPrimero==NULL){
		listaPrimero=nuevo;
		listaUltimo=nuevo;
	}
	else{
		listaUltimo->siguiente=nuevo;
		listaUltimo=nuevo;
	}
}

 struct Pelicula *generarRandom(const char mensaje[], const char mensaje2[]) {
    Pelicula *pelis = primero;
    int random, cont = 0, repetidos[10];

    // Crear un arreglo auxiliar para guardar películas que cumplan la condición
    Pelicula *seleccionadas[10];

    // Inicializar el arreglo de películas seleccionadas
    for (int i = 0; i < 10; i++) {
        seleccionadas[i] = NULL;
    }

    while (pelis != NULL) {
        // Comprobar si el género coincide con alguno de los estados de ánimo
        if (pelis->genero == mensaje ||  pelis->genero==mensaje2 ) {
            // Almacena la película que cumple la condición en el arreglo de seleccionadas
            seleccionadas[cont] = pelis;
            cont++;
        }
        pelis = pelis->siguiente;
    }

    if (cont == 0) {
        return NULL; // No se encontraron películas que cumplan la condición
    }

    // Selecciona una película aleatoria de las que cumplen la condición
    random = rand() % cont;
    return seleccionadas[random];
}
void imprimir(const char mensaje []){//Imprime las Lista de Listas moviendose en cada uno de sus nodos empezando por el primero
	setlocale(LC_CTYPE,"Spanish");
	int total;
	struct Genero *aux=listaPrimero;
	printf("Según tu estado de ánimo: %s, te recomendamos las siguientes películas:\n\n",mensaje);
	
	cout<<"ubicacion"<<setw(15);
	cout<<"Nombre"<<setw(20);
	cout<<"Genero"<<setw(20);
	cout<<"Director"<<setw(20);
	cout<<"Duracion"<<setw(20);
	cout<<"siguiente"<<endl;
	while(aux!=NULL){
		cout<<aux<<setw(15);
		cout<<aux->peliculas->nombre<<setw(20);
		cout<<aux->peliculas->genero<<setw(20);
		cout<<aux->peliculas->director<<setw(20);
		cout<<aux->peliculas->duracion<<setw(20);
		cout<<aux->siguiente<<endl;
		total=total+aux->peliculas->duracion;
		aux=aux->siguiente;
	}
	cout<<"Duracion total : "<<total<<endl;
	
	getch();
}


void generarArchivo(){//genera el archivo de la recomendacion previamente aceptada por el usuario
	struct Genero *aux=listaPrimero;//utilizamos un apuntador del tipo Genero que es la Lista de Listas y que este este inicializado en su primer nodo
	ofstream archivo("recomendacion.xls");//genera un archivo de excel
	while(aux!=NULL){
		//recorre la lista nodo por nodo mientras va dejando sus datos en el archivo
		archivo<<aux->peliculas->genero<<"\t";
		archivo<<aux->peliculas->nombre<<"\t";
		archivo<<aux->peliculas->director<<"\t";
		archivo<<aux->peliculas->duracion<<"\n";
		
		aux=aux->siguiente;
	}
	printf("Archivo creado \n\n");
}

void eliminarLista(){//Elimina la lista de listas si el usuario no quizo la recomendacion de peliculas
	struct Genero *temporal=listaPrimero;//utilizamos un apuntador del tipo Genero que es la Lista de Listas y que este este inicializado en su primer nodo
	while(listaPrimero!=NULL){
		temporal=listaPrimero;
		listaPrimero=listaPrimero->siguiente; 
		free(temporal);
		//recorre toda la lista liberando nodo por nodo quedando el ultimo
	}
	listaUltimo=NULL;//borramos todo lo del ultimo nodo
}

int validaEntero(const char mensaje []){//funcion que valida Numeros enteros y se lleva por paramentro un mensaje
	int numero,valida;
	printf("\n\n%s",mensaje);
	do{
		valida=scanf("%d",&numero);
		fflush(stdin);
	}while(valida!=1);
	return numero;
}

void ordenarAlfabeticamente(){//Funcion que ordena por el Algortimo del metodo de inserccion, este ordena alfabeticamente de la lista creada del archivo 2
	
		archivo *aux = archiP;
	archivo *actual, *min;
	archivo *pivote1= new archivo;
	archivo *pivote2= new archivo;
	
	while(aux!= NULL){
		min=aux;
		actual=aux->sig;
		while(actual!=NULL){
		if(min->nombre.compare(actual->nombre) >0){
				min=actual;
			}
			actual=actual->sig;	
		}
		pivote1->director=aux->director;
		pivote1->nombre =aux->nombre;
		pivote1->director =aux->director;
		pivote1->duracion=aux->duracion;
		
		pivote2->director=min->director;
		pivote2->nombre=min->nombre;
		pivote2->director=min->director;
		pivote2->duracion=min->duracion;
		
		min->director=pivote1->director;
		min->nombre=pivote1->nombre;
		min->director=pivote1->director;
		min->duracion=pivote1->duracion;
		
		aux->director=pivote2->director;
		aux->nombre=pivote2->nombre;
		aux->director=pivote2->director;
		aux->duracion=pivote2->duracion;
		aux=aux->sig;
	}
	
}
void ordenarDuracion(){//Funcion que ordena por el Algortimo del metodo de inserccion, este ordena por duracion de la lista creada del archivo 2
	 
	archivo *aux = archiP;
	archivo *actual, *min;
	archivo *pivote1= new archivo;
	archivo *pivote2= new archivo;
	
	while(aux!= NULL){
		min=aux;
		actual=aux->sig;
		while(actual!=NULL){
			if(min->duracion < actual->duracion){
				min=actual;
			}
			actual=actual->sig;	
		}
		pivote1->director=aux->director;
		pivote1->nombre =aux->nombre;
		pivote1->director =aux->director;
		pivote1->duracion=aux->duracion;
		
		pivote2->director=min->director;
		pivote2->nombre=min->nombre;
		pivote2->director=min->director;
		pivote2->duracion=min->duracion;
		
		min->director=pivote1->director;
		min->nombre=pivote1->nombre;
		min->director=pivote1->director;
		min->duracion=pivote1->duracion;
		
		aux->director=pivote2->director;
		aux->nombre=pivote2->nombre;
		aux->director=pivote2->director;
		aux->duracion=pivote2->duracion;
		aux=aux->sig;
	}

}
void sugerencia(const char mensaje[]){//funcion que se ejecuta al lanzar la recomendacion de peliculas al usuario
	int res,res2;
	res=validaEntero("Esta conforme con la Recomendacion 1:SI 2:NO =");
	if(res==1){
		generarArchivo();//genera el archivo respecto a esa recomendacion de peliculas
	}else{
		eliminarLista();//Elimina toda esa lista de listas para generar otra recomendacion nueva
	}	
} 

void imprimir2(){//esta funcion hace lo mismo que la de imprimir() pero esta solo imprime una lista simple cuya lista es la que fue creada por el archivo 2
	setlocale(LC_CTYPE,"Spanish");
	int total;
	struct archivo *aux=archiP;
	printf("te recomendamos las siguientes películas:\n\n");
	
	cout<<"ubicacion"<<setw(15);
	cout<<"Nombre"<<setw(20);
	cout<<"Genero"<<setw(20);
	cout<<"Director"<<setw(20);
	cout<<"Duracion"<<setw(20);
	cout<<"siguiente"<<endl;
	while(aux!=NULL){
		cout<<aux<<setw(15);
		cout<<aux->nombre<<setw(20);
		cout<<aux->genero<<setw(20);
		cout<<aux->director<<setw(20);
		cout<<aux->duracion<<setw(20);
		cout<<aux->sig<<endl;
		total=total+aux->duracion;
		aux=aux->sig;
	}
	cout<<"Duracion total : "<<total<<endl;
	
	getch();
}


