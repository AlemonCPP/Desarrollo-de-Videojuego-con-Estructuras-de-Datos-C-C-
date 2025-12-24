Empleado *registro(){
	//struct Empleado *nuevo=(struct Empleado*) malloc (sizeof(struct Empleado));
	Empleado *nuevo= new Empleado;//LO MISMO QUE MALLOC
	if(nuevo==NULL){
		cout<<"no hay memoria disponibles"<<endl;
		
	}else{
		nuevo->idEmpleado = validaEntero("idEmpleado: ");
		cout<<"Nombre : ";
		//cin>>nuevo->nombre;
		getline(cin,nuevo->nombre);//toma todo lo que el usuario escriba y lo guarda en la estructura
		cout<<"puesto: ";
		//cin>>nuevo->puesto;
		getline(cin,nuevo->puesto);
		nuevo->salario=validaFlotante("Salario: ");
		nuevo->sig=NULL;
		
	}
	return nuevo;
	
}
void eliminarPosicion(){
	struct Empleado *actual=primero;
	struct Empleado *previo=primero;
	
	
	
}
/*
void insertarPosicion(){
	int pos,i=0;
	struct Empleado *auxiliar = primero;
	printf("ingrese la posicion en la que quiere insertar el nodo\n");
	scanf("%d",&pos);/*
	TENEMOS que manejar un indice k me diga en k posicion estoy, el aux toma la direccion de primero, 
	
	while(auxiliar=!NULL){
	
		if(pos-1==i){
			
		}
	auxiliar=auxiliar->sig;		
	i++;
	}
}
*/
void agregarFinal(){
		Empleado *nuevo=registro();
	if(primero==NULL){
		primero=nuevo;
		ultimo=nuevo;
		primero->sig=nuevo;
		primero->ant=nuevo;
	}else{
		ultimo->sig=nuevo;
		nuevo->ant=ultimo;
		ultimo=nuevo;
		ultimo->sig=primero;
		primero->ant=ultimo;
	
		
		primero->ant=ultimo;
	}
}


void elementoInicio(){
	Empleado *nuevo=registro();
	if(primero==NULL){
		primero=nuevo;
		ultimo=nuevo;
		primero->sig=nuevo;
		primero->ant=nuevo;
	}else{
		primero->sig=nuevo;
		nuevo->ant=primero;
		primero=nuevo;
		primero->sig=ultimo;
		
	}	
}
	
void imprimirconAnterior(){
	struct Empleado *auxiliar = ultimo;
	cout<<endl<<endl<<"Mostrando la lista completa"<<endl;
	cout<<"ubicacion"<<setw(15);
	cout<<"idEmpleado"<<setw(10);
	cout<<"Nombre"<<setw(10);
	cout<<"Puesto"<<setw(10);
	cout<<"Salario"<<setw(15);
	cout<<"anterior"<<setw(15);
	cout<<"Siguiente"<<endl;
	do{
		cout<<auxiliar<<setw(15);
		cout<<auxiliar->idEmpleado<<setw(10);
		cout<<auxiliar->nombre<<setw(10);
		cout<<auxiliar->puesto<<setw(10);
		cout<<auxiliar->salario<<setw(15);
		cout<<auxiliar->ant<<setw(15);
		//no es necesario, es importante para comprender que se guarda la memoria del siguiente nodo
		cout<<auxiliar->sig<<endl;
		auxiliar=auxiliar->ant;
		
	}while(auxiliar!=ultimo);
	cout<<endl<<"Primer NODO : "<<primero;
	cout<<endl<<"Ultimo NODO : "<<ultimo;
	
	
	
	getch();
	
	
	
}


void mostrar_lista(){
	struct Empleado *auxiliar = primero;
	cout<<endl<<endl<<"Mostrando la lista completa"<<endl;
	cout<<"ubicacion"<<setw(15);
	cout<<"idEmpleado"<<setw(10);
	cout<<"Nombre"<<setw(10);
	cout<<"Puesto"<<setw(10);
	cout<<"Salario"<<setw(15);
	cout<<"anterior"<<setw(15);
	cout<<"Siguiente"<<endl;
	do{
		cout<<auxiliar<<setw(15);
		cout<<auxiliar->idEmpleado<<setw(10);
		cout<<auxiliar->nombre<<setw(10);
		cout<<auxiliar->puesto<<setw(10);
		cout<<auxiliar->salario<<setw(15);
		cout<<auxiliar->ant<<setw(15);
		//no es necesario, es importante para comprender que se guarda la memoria del siguiente nodo
		cout<<auxiliar->sig<<endl;
		auxiliar=auxiliar->sig;
		
	}while(auxiliar!=primero);
	cout<<endl<<"Primer NODO : "<<primero;
	cout<<endl<<"Ultimo NODO : "<<ultimo;
	
	
	
	getch();
	
}


void eliminarUltimo(){
	struct Empleado *actual=ultimo;
	
	if(ultimo!=NULL){
		actual=ultimo;
		ultimo=ultimo->ant;
		ultimo->sig=primero;
		primero->ant=ultimo;
		free(actual);
	}
	
	
}

void eliminarPrimero(){
	struct Empleado *temporal = primero;
	
	if(primero!=NULL){
		temporal=primero;
		primero=primero->sig; 
		primero->ant=ultimo;
		ultimo->sig=primero;
		free(temporal);
	}
}

void eliminarlista(){
	struct Empleado *temporal=primero;
	while(primero!=NULL){
		temporal=primero;
		primero=primero->sig; 
		free(temporal);
	}
	ultimo=NULL;
}
/*
void ordenar_lista(){
	Empleado *aux = primero;
	Empleado *actual, *min;
	Empleado *pivote1= new Empleado;
	Empleado *pivote2= new Empleado;
	
	while(aux!= NULL){
		min=aux;
		actual=aux->sig;
		while(actual!=NULL){
			if(min->nombre.compare(actual->nombre) >0){
				min=actual;
			}
			actual=actual->sig;	
		}
		pivote1->idEmpleado=aux->idEmpleado;
		pivote1->nombre =aux->nombre;
		pivote1->puesto =aux->puesto;
		pivote1->salario=aux->salario;
		
		pivote2->idEmpleado=min->idEmpleado;
		pivote2->nombre=min->nombre;
		pivote2->puesto=min->puesto;
		pivote2->salario=min->salario;
		
		min->idEmpleado=pivote1->idEmpleado;
		min->nombre=pivote1->nombre;
		min->puesto=pivote1->puesto;
		min->salario=pivote1->salario;
		
		aux->idEmpleado=pivote2->idEmpleado;
		aux->nombre=pivote2->nombre;
		aux->puesto=pivote2->puesto;
		aux->salario=pivote2->salario;
		aux=aux->sig;
	}
	
}

*/
