#include<stdio.h>
#include<stdlib.h>

void ingresacalificaciones(float *calificaciones, int *totalcalificaciones, float *suma){
    calificaciones = realloc(calificaciones, (*totalcalificaciones + 1) *sizeof(float));
    if(calificaciones == NULL){
        printf("no se pudo reservar memoria\n");
   
    }
    printf("ingresa calificaciones");
    scanf("%f", &calificaciones[*totalcalificaciones]);
    *suma += calificaciones[*totalcalificaciones];
    (*totalcalificaciones)++;
}
float calcularpromedio(float suma, int totalcalificaciones){
    if(totalcalificaciones == 0) return 0;
    return suma/totalcalificaciones;
}

void main(){
   
    printf("=== Calculadora de Promedio Dinámica ===\n\n");
    int opcion = 0;
    float *calificaciones = NULL;
    int totalcalificaciones = 0;
    char respuesta;
    float suma = 0;

    while(opcion != 2){
        printf("1) Ingresar calificaciones\n");
        printf("2) Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%i",&opcion);

        switch(opcion){
        case 1:
        do{
            calificaciones = realloc(calificaciones, (totalcalificaciones+1) *sizeof(float));
            if(calificaciones == NULL){
                printf("no se pudo reservar memoria\n");
            }
            ingresacalificaciones(calificaciones, &totalcalificaciones, &suma);
            printf("el promedio actual es: %f", calcularpromedio(suma, totalcalificaciones));
           
            printf("desea agregar mas calificaciones? (s/n:");
            scanf(" %c", &respuesta);
            }while (respuesta == 's' || respuesta == 'S');
            }
            break;
       
            //se libera la memoria reservada
            free(calificaciones);
            printf("memoria liberada adios\n");
            break;

            //mensaje de despedida
            printf("\nMemoria liberada!!! Hasta luego.\n");
            break;
       
            //opcion del usuario invalida
            printf("\n=== Opcion invalida === \nPor favor seleccione una opcion del menu:\n");
        }
       
}
