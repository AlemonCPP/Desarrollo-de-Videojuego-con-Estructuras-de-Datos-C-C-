/*Nodo *crearNodo (int x){
	//Nodo *nuevoNodo = (Nodo*) malloc (size(Nodo));
	Nodo *nuevoNodo = new Nodo;
	nuevoNodo->numNodo = x;
	nuevoNodo->izq = NULL;
	nuevoNodo->der = NULL;
	return nuevoNodo;
}*/

ABB crearNodo(int x){
	//ABB nuevo = (Nodo*)malloc(size(Nodo));
	ABB nuevo = new Nodo;
	nuevo->idNodo = x;
	//Aqui se pide la informacion del nodo
	nuevo->izq=NULL;
	nuevo->der=NULL;
	return nuevo;
}

void insertar(ABB &arbol, int x){
	if(arbol==NULL){
		arbol=crearNodo(x);
	}
	else if(x<arbol->idNodo)
		insertar(arbol->izq, x);
	else if(x>arbol->idNodo)
		insertar(arbol->der,x);
}

void preOrden(ABB arbol){
	if(arbol!=NULL){
		cout<<arbol->idNodo<<"\t";
		preOrden(arbol->izq);
		preOrden(arbol->der);
	}
}

void InOrden(ABB arbol){
	if(arbol!=NULL){
		InOrden(arbol->izq);
		cout<<arbol->idNodo<<"\t";
		InOrden(arbol->der);
	}
}

void posOrden(ABB arbol){
	if(arbol!=NULL){
		posOrden(arbol->izq);
		posOrden(arbol->der);
		cout<<arbol->idNodo<<" \t";
	
	
	}
}

void eliminarDer(ABB &arbol, int x){
	ABB nodoPadre->NULL;
	ABB nodoActual->arbol;
	ABB nodo;
	int= aux;
	while(nodoActual!=NULL){
		if(x==nodoActual->idNodo){
			if(nodoActual->der==NULL and nodoActual->izq==NULL){
				if(nodoPadre){
					if(nodoPadre->der==nodoActual){
						nodoPadre->der=NULL;
						else if(nodoPadre->izq==nodoActual){
							nodoPadre->izq=NULL;
							
						}
					free(nodoActual);
					nodoActual=NULL;
					else{
						nodoPadre->der=nodoActual;
						nodo=actual->der;
						while(nodo->izq){
							nodoPadre=nodo;
							nodo=nodo->izq;
						}
					}	
					}
				}
			}
		}
	}
	
}





