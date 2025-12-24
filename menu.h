
void submenu(){
	int opc;
	
			system("cls");
	printf("Seleccione la dificultad\n");
	printf("1.- Normal \n");
	printf("2.- Dificil \n");
	printf("Pulsa cualquier  para regresar al menu anterior\n");
	opc=validaEntero("opcion: ");		
		
	if(opc==1){
		tabla();
		normal();
		
	}
	if(opc==2){
		tabla();	
		dificil();
	}
	
	
	
}
void menu(){

	
	int sigue,res=false,opc,opc2;

	struct Registro *aux=primero;
		
	do{	
	
		system("cls");
			mono();	
			SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),15);
		gotoxy(30,3);
		printf("1.-Registrar jugadores\n");
		gotoxy(30,4);
		printf("2.-Ver Puntajes \n");
		gotoxy(30,5);
		printf("3.- Nueva Partida\n");
		gotoxy(30,6);
		printf("4.- Ver jugadores Anteriores\n");
		gotoxy(30,7);
		printf("5.- salir\n");
		gotoxy(30,8);
			opc=validaEntero("Ingrese la opcion: ");
			switch(opc){
				case 1:
					if(sigue==2){
						gotoxy(30,10);
						printf("no puedes registrar mas jugadores\n");
						getch();
					}else{
						do{
							system("cls");
						 	nuevoJugador();
							 sigue++;
						}while(sigue<2);
						reiniciarPuntaje();
						mostrarJugadores();
					}
					
					
					
					break;
				case 2:
							
							if(estado.finalizado==1){
									ordenarPuntaje();
								mostrarJugadores();
							}else{
									gotoxy(30,10);
								printf("No ha empezado a jugar para ver los puntajes");
								getch();
							}
						
						
					
					break;
				case 3:
					if(primero==NULL){
							gotoxy(30,10);
						printf("No hay jugadores registrados\n");
						getch();
					}else{
						submenu();
						generarArchivo();
						game();
					}
					
					break;
				case 4:
					leerArchivo();
					mostrarJugadores();
					break;
				case 5:
					res=true;
					gotoxy(0,40);
					break;
				default:
						gotoxy(30,10);
					printf("opcion Incorrecta\n");
					break;
			}
		
	}while(res==false);
	
	
	
	
}
