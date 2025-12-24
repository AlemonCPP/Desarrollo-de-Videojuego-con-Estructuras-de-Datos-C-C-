#include "librerias.h"

int main(){
	ABB arbol = NULL;
	
	int n=0;
	int x=0;
	
	cout<<"Nodos del Arbol: ";
	cin>>n;
	
	for(int i=0; i<n; i++){
		cout<<"Nodo"<<i+1<<": ";
		cin>>x;//valor del nodo
		insertar(arbol, x);//direccion puntero del arbol y valor
	}
	
	cout<<endl<<endl<<"Algoritmo de Recorrido PreOrden: "<<endl;
	preOrden(arbol);
	cout<<endl<<endl<<"Algoritmo de Recorrido InOrden: "<<endl;
	InOrden(arbol);
	cout<<endl<<endl<<"Algoritmo de Recorrido PosOrden: "<<endl;
	posOrden(arbol);
	
	return 0;
	
}
