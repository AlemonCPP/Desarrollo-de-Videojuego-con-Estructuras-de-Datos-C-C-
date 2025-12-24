
void reiniciarPuntaje(){
	struct Registro *jugador=primero;
	while(jugador!=NULL){
		jugador->puntos=0;
		jugador->strike=0;
		jugador=jugador->sig;
	}
}
void normal(){
	setlocale(LC_CTYPE,"Spanish");
	struct PreguntaRespuesta *auxp=p_primero;
	struct Registro *jugador=primero;
	string respuestaUsuario;
	reiniciarPuntaje();
	int key=false,puntos1=0,puntos2=0,strike1=0,strike2=0;
	
    int puntos=0,y=49,x=49;

	while(auxp!=NULL){
		
		for(int i=0;i<2;i++){
			//ACTUALIZAR STRIKES
				gotoxy(60,16);
				printf("STRIKES");
				gotoxy(60,18);
				printf("Jugador 1: %d",strike1);
				gotoxy(60,20);
				printf("jugador 2: %d",strike2);
					//ACTUALIZA PUNTAJES
				gotoxy(7,6);
				printf("%d",puntos1);
				gotoxy(34,6);
				printf("%d",puntos2);
				//JUGADOR 
			gotoxy(60,1);
			printf("Jugador %d",i+1);
			 	gotoxy(60,5);//posicion pregunta
			   	cout<<auxp->pregunta;
			   	gotoxy(60,7);//posicion respuesta
				printf("Tu respuesta: ");
			    getline(cin,respuestaUsuario);
			    
			    	if(x<=5 or y<=5){
					break;
					}
			if(i==0){
					
				    
				if(respuestaUsuario==auxp->respuesta){
					 jugador1(y);
	   		 	gotoxy(60,10);
	            printf("¡Respuesta correcta! Ganaste 10 puntos.");
	            gotoxy(60,7);
	            printf("                                                                                                   ");//borrar respuesta
	           gotoxy(60,5);
	            printf("                                                                                                   ");//borrar pregunta
	        	jugador->puntos+=10;
	        	puntos1=jugador->puntos;
	        	jugador=jugador->sig;
	           	gotoxy(7,6);//Actualiza puntajes
				printf("    ");
	            y=y-4;
				}else{//si la respuesta es incorrecta
						gotoxy(60,10);
						printf("                                      ");//borra el estado de la respuesta
						gotoxy(60,10);
          				printf("Respuesta Incorrecta");
          				jugador->strike++;
          				
          					if(jugador->strike==3){
          			
          					jugador->puntos-=20;
          						puntos1=jugador->puntos;
          					gotoxy(7,6);//Actualiza puntaje del jugador 1
							printf("    ");
          					jugador->strike=0;
						 	 }
						 	   gotoxy(60,18);
						  		 printf("                 ");
						 	 strike1=jugador->strike;
          				jugador=jugador->sig;
				}
				auxp=auxp->siguiente;
			}
			if(i==1){
					
				   
				if(respuestaUsuario==auxp->respuesta){
					
	            jugador2(x);
	   		 	gotoxy(60,10);
	            printf("¡Respuesta correcta! Ganaste 10 puntos.");
	            gotoxy(60,7);
	            printf("                                                                                                   ");
	            gotoxy(60,5);
	            printf("                                                                                                   ");
	    		jugador->puntos+=10;
	    			puntos2=jugador->puntos;
	        	jugador=jugador->ant;
	            x=x-4;
	           	gotoxy(34,6);//ACTUALIZA PUNTAJES
				printf("      ");
				}else{//si la respuesta es incorrecta
						gotoxy(60,10);
						printf("                                      ");
						gotoxy(60,10);
          				printf("Respuesta Incorrecta");
          				jugador->strike++;
          				if(jugador->strike==3){//si acumula 3 strikes
          		
          					jugador->puntos-=20;
          					puntos2=jugador->puntos;
          						gotoxy(34,6);//ACTUALIZA PUNTAJES jugador 2
								printf("      ");
          					jugador->strike=0;
						  }
						   strike2=jugador->strike;
						   gotoxy(60,20);
						   printf("                   ");
          				jugador=jugador->ant;
          				
				}
				auxp=auxp->siguiente;
			}
	
		}
		if(x<=5 or y<=5){
			break;
		}
		
	}
	if(puntos1==puntos2){
		gotoxy(60,50);
    	printf("EMPATE");
	}
	if(puntos1>puntos2){
			gotoxy(60,50);
    printf("\nGana Jugador 1. Tu puntuación final es: %d puntos.\n", puntos1);
	}else{
			gotoxy(60,50);
    printf("\nGana Jugador 2. Tu puntuación final es: %d puntos.\n", puntos2);
	}
 	estado.finalizado=1;
    getch();
}
void dificil(){
	setlocale(LC_CTYPE,"Spanish");
	struct PreguntaRespuesta *auxp=p_primero;
	struct Registro *jugador=primero;
	string respuestaUsuario;
	reiniciarPuntaje();
	int key=false,puntos1=0,puntos2=0,strike1=0,strike2=0,NumPreguntas;
	int random,bonus,trampa;
	
    int puntos=0,y=49,x=49;

	while(auxp!=NULL){
		
		for(int i=0;i<2;i++){
			random=rand()%5+1;
			if(NumPreguntas==5){
					gotoxy(60,11);
					printf("Pregunta Bonus");
			}
			//ACTUALIZAR STRIKES
				gotoxy(60,16);
				printf("STRIKES");
				gotoxy(60,18);
				printf("Jugador 1: %d",strike1);
				gotoxy(60,20);
				printf("jugador 2: %d",strike2);
					//ACTUALIZA PUNTAJES
				gotoxy(7,6);
				printf("%d",puntos1);
				gotoxy(34,6);
				printf("%d",puntos2);
				//JUGADOR 
			gotoxy(60,1);
			printf("Jugador %d",i+1);
			 	gotoxy(60,5);//posicion pregunta
			   	cout<<auxp->pregunta;
			   	gotoxy(60,7);//posicion respuesta
				printf("Tu respuesta: ");
			    getline(cin,respuestaUsuario);
			    gotoxy(60,30);
          					printf("                                                      ");//borra mensaje
          					gotoxy(60,11);
					printf("               ");//borra pregunta bonus
			    	if(x<=5 or y<=5){
					break;
					}
			if(i==0){
					
				    
				if(respuestaUsuario==auxp->respuesta){
					 jugador1(y);
	   		 	gotoxy(60,10);
	            printf("¡Respuesta correcta! Ganaste 10 puntos.");
	            gotoxy(60,7);
	            printf("                                                                                                   ");//borrar respuesta
	           gotoxy(60,5);
	            printf("                                                                                                   ");//borrar pregunta
	            
	            
	        	jugador->puntos+=10;
	        	puntos1=jugador->puntos;
	        		  if(NumPreguntas==5){
	            		bonus=jugador->puntos/2;
	            		jugador->puntos+=bonus;
	            		puntos1=jugador->puntos;
	            		jugador->strike=0;
	            		strike1=jugador->strike;
					}
	        	jugador=jugador->sig;
	           	gotoxy(7,6);//Actualiza puntajes
				printf("    ");
	            y=y-4;
				}else{//si la respuesta es incorrecta
						gotoxy(60,10);
						printf("                                      ");//borra el estado de la respuesta
						gotoxy(60,10);
          				printf("Respuesta Incorrecta");
          				jugador->strike++;
          				
          					if(jugador->strike==3){
          		
          					
          						jugador->sig->puntos+=jugador->puntos;//jugador 2 se roba todos los puntos de jugador 1
								jugador->puntos=0;
								puntos1=jugador->puntos;
								puntos2=jugador->sig->puntos;
          					gotoxy(7,6);//Actualiza puntaje del jugador 1
							printf("    ");
								gotoxy(34,6);//ACTUALIZA PUNTAJES jugador 2
								printf("      ");
							
          					jugador->strike=0;
          					gotoxy(60,30);
          					printf("Jugador 2 ha robado todos los puntos de jugador 1 !!!");
						 	 }
						 	   gotoxy(60,18);
						  		 printf("                 ");
						 	 strike1=jugador->strike;
          				jugador=jugador->sig;
				}
				auxp=auxp->siguiente;
			}
			if(i==1){
					
				   
				if(respuestaUsuario==auxp->respuesta){
					
	            jugador2(x);
	   		 	gotoxy(60,10);
	            printf("¡Respuesta correcta! Ganaste 10 puntos.");
	            gotoxy(60,7);
	            printf("                                                                                                   ");
	            gotoxy(60,5);
	            printf("                                                                                                   ");
	          	  
	    		jugador->puntos+=10;
	    			puntos2=jugador->puntos;
	    			if(NumPreguntas==5){
	            		bonus=jugador->puntos/2;
	            		jugador->puntos+=bonus;
	            		puntos2=jugador->puntos;
	            		jugador->strike=0;
	            		strike2=jugador->strike;
					}
	        	jugador=jugador->ant;
	            x=x-4;
	           	gotoxy(34,6);//ACTUALIZA PUNTAJES
				printf("      ");
				}else{//si la respuesta es incorrecta
						gotoxy(60,10);
						printf("                                      ");
						gotoxy(60,10);
          				printf("Respuesta Incorrecta");
          				jugador->strike++;
          				if(jugador->strike==3){//si acumula 3 strikes
          			
          					
          					jugador->ant->puntos+=jugador->puntos;//jugador1 se roba todos los puntos de jugador 2
          					jugador->puntos=0;
          					puntos2=jugador->puntos;//actualizamos puntos del jugador 2
          					puntos1=jugador->ant->puntos;
          						gotoxy(34,6);//ACTUALIZA PUNTAJES jugador 2
								printf("      ");
								gotoxy(7,6);//Actualiza puntaje del jugador 1
								printf("    ");
          					jugador->strike=0;
          					gotoxy(60,30);
          					printf("Jugador 1 ha robado todos los puntos de jugador 2 !!!");
          					
						  }
						   strike2=jugador->strike;
						   gotoxy(60,20);
						   printf("                   ");
          				jugador=jugador->ant;
          				
				}
				auxp=auxp->siguiente;
				NumPreguntas++;
			}
	
		}
		if(x<=5 or y<=5){
			break;
		}
		
	}
	if(puntos1==puntos2){
		gotoxy(60,50);
    	printf("EMPATE");
	}
	if(puntos1>puntos2){
			gotoxy(60,50);
    printf("\nGana Jugador 1. Tu puntuación final es: %d puntos.\n", puntos1);
	}else{
			gotoxy(60,50);
    printf("\nGana Jugador 2. Tu puntuación final es: %d puntos.\n", puntos2);
	}
 	estado.finalizado=1;
    getch();
}
