
struct Registro *nuevoRegistro(){
	struct Registro *nuevo=new Registro;
	int random=rand()%5+1;
	system("cls");
	cout<<"Ingrese Max Dos jugadores"<<endl;
	string nicks[]={"777","CT","CPP","1234","YeVersion"};
	 nuevo->edad=validaEntero("Ingrese su edad: ");
	 printf("Ingrese su nombre: \n");
	 getline(cin,nuevo->nombre);
	 fflush(stdin);
	 printf("Ingrese su correo: \n");
	  fflush(stdin);
	 getline(cin,nuevo->correo);
	 fflush(stdin);
 	nuevo->nickname+=nicks[random];
 	nuevo->nickname+=nuevo->nombre;
	cout<<nuevo->nickname<<endl;
	 nuevo->sig=NULL;
	 nuevo->ant=NULL;
	 return nuevo;

}
void nuevoJugador(){
	struct Registro *nuevo=nuevoRegistro();
	if(primero==NULL){
		primero=nuevo;
		ultimo=nuevo;
	}
	else{
		nuevo->ant=ultimo;
		ultimo->sig=nuevo;
		ultimo=nuevo;
	}
}
void mostrarJugadores(){
	system("cls");
	struct Registro *aux=primero;
	int i=1;
	cout<<"No."<<setw(15);
	cout<<"Jugador"<<setw(25);
	cout<<"nickname"<<setw(10);
	cout<<"edad"<<setw(15);
	cout<<"correo"<<setw(25);
	cout<<"Puntos"<<setw(25);
	cout<<"strikes"<<endl;
	while(aux!=NULL){
		
	
		cout<<i<<setw(15);
		cout<<aux->nombre<<setw(25);
		cout<<aux->nickname<<setw(10);
		cout<<aux->edad<<setw(15);
		cout<<aux->correo<<setw(25);
		cout<<aux->puntos<<setw(25);
		cout<<aux->strike<<endl;
		
		aux=aux->sig;
		i++;
	}
	getch();
}
void ordenarPuntaje(){
	Registro *aux = primero;
	Registro *actual, *min;
	Registro *pivote1= new Registro;
	Registro *pivote2= new Registro;
	
	while(aux!= NULL){
		min=aux;
		actual=aux->sig;
		while(actual!=NULL){
			if(min->puntos < actual->puntos){
				min=actual;
			}
			actual=actual->sig;	
		}
		pivote1->correo=aux->correo;
		pivote1->nombre =aux->nombre;
		pivote1->nickname =aux->nickname;
		pivote1->edad=aux->edad;
		pivote1->puntos=aux->puntos;
		pivote1->strike=aux->strike;
		
		pivote2->correo=aux->correo;
		pivote2->nombre =aux->nombre;
		pivote2->nickname =aux->nickname;
		pivote2->edad=aux->edad;
		pivote2->puntos=aux->puntos;
		pivote2->strike=aux->strike;
		
		min->correo=aux->correo;
		min->nombre =aux->nombre;
		min->nickname =aux->nickname;
		min->edad=aux->edad;
		min->puntos=aux->puntos;
		min->strike=aux->strike;
		
		aux->correo=aux->correo;
		aux->nombre =aux->nombre;
		aux->nickname =aux->nickname;
		aux->edad=aux->edad;
		aux->puntos=aux->puntos;
		aux->strike=aux->strike;
		aux=aux->sig;
	}
}
