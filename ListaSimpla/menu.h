void menu(){
	int sigue=1;
	int opc,res=false;
	do{
		sigue=1;
			system("cls");
			printf("1.- Agregar Inicio\n");
			printf("2.- Agregar al final\n");
			printf("3.- insertar en posicion\n");
			printf("4.- Insertar por ordenado\n");
			printf("5.- Eliminar el primero\n");
			printf("6.- Eliminar el ultimo\n");
			printf("7.- Imprimir con el anterior\n");
			printf("8.- Eliminar por IdEmpleado\n");
			printf("9.- Eliminar lista\n");
			printf("10.- Consulta por IdEmpleado\n");
			printf("11.- imprimir lista\n");
			printf("12.- ordenar lista\n");
			printf("13.- Modificar salario\n");
			printf("14.- Salir\n");
			opc=validaEntero("opcion: ");
			switch(opc){
				case 1:
						while(sigue==1){
							  elementoInicio();
							sigue= validaEntero("Teclea 1 para agregar otro: ");
						}
					
					break;
				case 2:
					while(sigue==1){
							  agregarFinal();
							sigue= validaEntero("Teclea 1 para agregar otro: ");
						}
					
				
					break;
				case 3:
					break;
				case 4:
						while(sigue==1){
							  elementoInicio();
							sigue= validaEntero("Teclea 1 para agregar otro: ");
						}
					//	ordenar_lista();
					break;
					case 5:
						eliminarPrimero();
					break;
					case 6:
						eliminarUltimo();
					break;
					case 7:
						imprimirconAnterior();
					break;
					case 8:
					break;
					case 9:
						eliminarlista();
					break;
					case 10:
					break;
					case 11:
						mostrar_lista();
					break;
					case 12:
					ordenar_lista();
					break;
					case 13:
					break;
					case 14:
						res=true;
						break;
					
			}
			
		
	}while(res==false);


}
