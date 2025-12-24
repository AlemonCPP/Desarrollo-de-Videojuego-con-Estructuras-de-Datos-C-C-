void generarArchivo(){
	Registro *aux =primero;
	ofstream archivo("nodos.xls");
	while(aux!=NULL){
		archivo<<aux->nombre<<"\t";
		archivo<<aux->edad<<"\t";
		archivo<<aux->nickname<<"\t";
		archivo<<aux->correo<<"\t";
		archivo<<aux->puntos<<"\t";
		archivo<<aux->strike<<"\n";
		aux=aux->sig;
		
	}
}

void leerPreguntas(){
		PreguntaRespuesta *nuevoP=NULL;
	ifstream arch("preguntas.xls");
	string linea,c;
	if(arch.fail()) cerr<<"Error al abrir el archivo"<<endl;
	else{
		while(getline(arch,linea)){
			nuevoP= new PreguntaRespuesta;
			stringstream leer(linea);
			getline(leer,nuevoP->pregunta,'\t');
			getline(leer,nuevoP->respuesta,'\t');
			leer>>nuevoP->numero;
			getline(leer,c,'\n');
			
			nuevoP->anterior=NULL;
			nuevoP->siguiente=NULL;//CREACION DE LA LISTA CIRCULAR
				if(p_primero==NULL){
					p_primero=nuevoP;
					p_ultimo=nuevoP;
					p_primero->siguiente=nuevoP;
					p_primero->anterior=nuevoP;
				}else{
					nuevoP->anterior=p_ultimo;
					p_ultimo->siguiente=nuevoP;
					p_primero->anterior=nuevoP;
					nuevoP->siguiente=p_primero;
					p_ultimo=nuevoP;
					
				}
		}	
	}

	arch.close();
}
void imprimirPreguntas(){
	struct PreguntaRespuesta *auxp=p_primero;
	int i=1;
	cout<<"ubicacion"<<setw(15);
	cout<<"No."<<setw(15);
	cout<<"Pregunta"<<setw(15);
	cout<<"respuesta"<<setw(15);
	cout<<"numero"<<setw(15);
	cout<<"siguiente"<<endl;
	while(auxp!=NULL){
		
		cout<<auxp<<setw(15);
		cout<<i<<setw(15);
		cout<<auxp->pregunta<<setw(15);
		cout<<auxp->respuesta<<setw(15);
		cout<<auxp->numero<<setw(15);
		cout<<auxp->siguiente<<endl;
		auxp=auxp->siguiente;
		i++;
	}
	getch();
}
void leerArchivo(){
	Registro *nuevo=NULL;
	ifstream arch("nodos.xls");
	string linea,c;
	if(arch.fail()) cerr<<"Error al abrir el archivo"<<endl;
	else{
		while(getline(arch,linea)){
			nuevo=new Registro;
			stringstream leer(linea);
			
		
			getline(leer,nuevo->nombre,'\t');
			leer>>nuevo->edad;
			getline(leer,c,'\t');
			getline(leer,nuevo->nickname,'\t');
		 	getline(leer,nuevo->correo, '\t');
			leer>>nuevo->puntos;
			getline(leer,c,'\t');
			leer>>nuevo->strike;
			getline(leer,c,'\n');
			
			nuevo->ant=NULL;
			nuevo->sig=NULL;
				if(primero==NULL){
					primero=nuevo;
					ultimo=nuevo;
				}else{
					nuevo->ant=ultimo;
					ultimo->sig=nuevo;
					ultimo=nuevo;
				}
		}	
	}

	arch.close();

}

void leerReglas(){
	FILE* archivo = fopen("reglas.txt", "r");
	system("cls");

    // Verificar si el archivo se abrió correctamente
    if (archivo == NULL) {
        perror("Error al abrir el archivo");
         // Salir del programa con código de error
    }

    // Leer y mostrar el contenido del archivo línea por línea
    char linea[400]; // Asumimos que cada línea tiene como máximo 400 caracteres

    while (fgets(linea, sizeof(linea), archivo) != NULL) {
        printf("%s", linea);
    }

    // Cerrar el archivo después de su uso
    fclose(archivo);
	getch();
}
