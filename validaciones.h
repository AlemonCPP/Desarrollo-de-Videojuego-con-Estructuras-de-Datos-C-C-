int validaEntero(const char mensaje[]){
	int valida,numero;
	printf("%s ",mensaje);
	do{
		valida=scanf("%d",&numero);
		fflush(stdin);
	}while(valida!=1);
	return numero;
	
}

void validarCadena(char cadena[], const char mensaje[]){
		bool key=false;
	
 	do{
 		printf("%s\n",mensaje);
 		gets(cadena);
 		if(strstr(cadena,"@gmail.com")!= NULL){
 		key=true;	
		 }
 		
 		else{
 			key=false;
 			system("cls");
		 }
 		
	 }while(key==false);
}


