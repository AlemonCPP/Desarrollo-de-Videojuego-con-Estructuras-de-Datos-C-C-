float validaFlotante(const char texto[])
{
	int num=0;
	float flotante=0;
	
	do
	{
		printf("\n%s",texto);
		num = scanf("%f",&flotante);
		fflush(stdin);
	}
	while(num!=1);
	return flotante;
}

int validaEntero(const char texto[])
{
	int num=0;
	int entero=0;
	do
	{
		printf("\n%s",texto);
		num = scanf("%d", &entero);
		fflush(stdin);
	}while (num!=1);
	return entero;
}

void validaCadena(const char texto[], char cadena[])
{

		printf("\n%s", texto);
		fflush(stdin);
		gets(cadena);
		do{	
			if(strlen(cadena)>30)
			{
			printf("\n%s", texto);
			fflush(stdin);
			gets(cadena);
			}
			}while(strlen(cadena)>30);
}
