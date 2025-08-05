#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 500

int opc;
 
struct materia{
    
char codigo[40];
char nombre[50];
int pos;
int prela;
int prelada;
char prelaACod[4][10];
char preladaPorCod[4][10];
char aristasCod[60][40];
char verticesCod[30][10];
char subgrafo[100];
};


struct incidencia{

struct materia materia[60];

char verticesCod[20][10];
char aristasCod[20][20];
char subgrafo[100];
char origen[10];
int verticesCantidad;
int aristasCantidad;
};


struct carrera{

int materiasCantidad;
struct incidencia inci;
struct materia materia[60];
char aristasCod[55][20];
int aristas;
int vertices;
int materiasQuePrelan;
int materiasPreladas;
};


struct carrera carr;

void aristasCadaMateria(){
int aristas;
        printf("\n\n");

    for(int i=0;i<carr.inci.verticesCantidad;i++){

        for(int j=0;j<carr.materiasCantidad;j++){

            if(strcmp(carr.inci.verticesCod[i],carr.materia[j].codigo)==0){
           aristas= carr.materia[j].prelada+carr.materia[j].prela;
     printf("\n%s tiene %i aristas: ",carr.materia[j].codigo,aristas);

      for(int k=0; k<carr.materia[j].prelada;k++){
               printf(" %s ",carr.materia[j].preladaPorCod[k]);
           }
             
             for(int x=0; x<carr.materia[j].prela;x++){
                printf(" %s ",carr.materia[j].prelaACod[x]);

            }

            }
        }
    }
}


void datosIndcidencia(int j,int inciMatrix[][j],char parte1[][10],char parte2[][10]){

        printf("\n\n\nMatriz de incidencia: ");
        
        if(carr.inci.aristasCantidad>0){    
    printf("\n\n");
   for(int i=0;i<carr.inci.verticesCantidad;i++){
        for(int j=0;j<carr.inci.aristasCantidad;j++){
        printf(" %d ",inciMatrix[i][j]);
                                                }
            printf("\n");
    }  

      printf("\nAristas:");
    for(int k=0;k<carr.inci.aristasCantidad;k++){
    printf(" %s,%s",parte1[k],parte2[k]);
    }
    }
    else
    printf("[0]");  

     printf("\nVertices: ");
    for(int k=0;k<carr.inci.verticesCantidad;k++){
    printf(" %s ",carr.inci.verticesCod[k]);
    }
}


void matrizIncidencia(){

int inciMatrix[carr.inci.verticesCantidad][carr.inci.aristasCantidad]; 

    char *token1;
    char *token2;

      for(int i=0;i<carr.inci.verticesCantidad;i++){      
         for(int j=0;j<carr.inci.aristasCantidad;j++){ 
                inciMatrix[i][j]=0;
        }
    } 

     char parte1[20][10]; 
     char parte2[20][10]; 

    int a=0;

    while(a<carr.inci.aristasCantidad){
         token1=strtok(carr.inci.aristasCod[a],",");      
        token2=strtok(NULL,",");         

        strcpy(parte1[a],token1);
        strcpy(parte2[a],token2);
    a++;

    };                   

        for(int i=0;i<carr.inci.verticesCantidad;i++){
        for(int j=0;j<carr.inci.aristasCantidad;j++){

              if(strcmp(carr.inci.verticesCod[i],parte1[j])==0)
              inciMatrix[i][j]=1;
              if(strcmp(carr.inci.verticesCod[i],parte2[j])==0)
              inciMatrix[i][j]=-1;
            }
        }   
  
   datosIndcidencia(a,inciMatrix,parte1,parte2);
   
}


    void datosAdyacencia(int j,int adyaMatrix[][j]){

       int suma=0, impar=0;
        int eureliano=1,hamiltoniano=1,conexo=1;
  printf("\n\n\nMatriz de adyacencia: ");
           if(carr.inci.verticesCantidad>0){  
    printf("\n\n");


   for(int i=0;i<carr.inci.verticesCantidad;i++){
      int grado=0;
        for(int j=0;j<carr.inci.verticesCantidad;j++){
        printf(" %d ",adyaMatrix[i][j]);
        if(adyaMatrix[i][j]==1){
        grado++;          
        }
    }
    if(grado==0)
    conexo=0; 

    if(grado%2!=0)
    impar++;
        
    if(impar>2)
    eureliano=0;

    if(grado<carr.inci.verticesCantidad)
    hamiltoniano=0;


            printf("\n");
    } 
   

    }

    else{
    printf("[0]"); 
    printf("El grafo ES completo, puesto que todos sus vertices (1) tienen relacion entre si.\n");
    printf("El grafo NO es conexo, puesto que sus vertices (1) no se relacionan con otros.\n");
    printf("El grafo NO es Eureliano, puesto que ninguno de sus vertices (1) es de grado par.\n");
    printf("El grafo NO es Hamiltoniano, puesto que sus vertices (1) no son mayores a 1.\n");
    } 
     printf("\nVertices: ");
    for(int k=0;k<carr.inci.verticesCantidad;k++){
    printf(" %s ",carr.inci.verticesCod[k]);
    }
    printf("\n\n\nLa matriz NO es completa, puesto que no todos sus vertices tienen relacion entre si.\n");
    if(!conexo)
    printf("La matriz NO es conexa, puesto no todos sus vertices tienen relacion con al menos algun otro.\n");
    else
     printf("La matriz ES conexa, puesto todos sus vertices tienen relacion con al menos algun otro.\n");

    if(!eureliano)
    printf("El grafo NO es Eureliano, puesto que la suma del grado sus vertices no es par.\n");
    else{
    printf("El grafo NO es Eureliano ya que no hay forma de conectar su ultimo vertice con el primero, ");
    printf("pese a que la suma de todos sus vertices es de grado par.\n");
    }
    if(!hamiltoniano)
    printf("El grafo NO es Hamiltoniano, puesto que el grado de todos los vertices es <= a la mitad del total de vertices.\n");
    else{
    printf("El grafo NO es Hamiltoniano ya que no hay forma de conectar su ultimo vertice con el primero, ");
    printf("pero tiene un camino hamiltoniano, ya que el grado de los vertices es mayor o igual a la  mitad de la suma total de los vertices.\n");

    }
}

void matrizAdyacencia(){

int adyaMatrix[carr.inci.verticesCantidad][carr.inci.verticesCantidad];

    for(int i=0;i<carr.inci.verticesCantidad;i++){      
         for(int j=0;j<carr.inci.verticesCantidad;j++){ 
                adyaMatrix[i][j]=0;
           }
     }  


    for(int i=0;i<carr.inci.verticesCantidad;i++){            

        for(int j=0;j<carr.materiasCantidad;j++){

            if(strcmp(carr.materia[j].codigo,carr.inci.verticesCod[i])==0){

                if((carr.materia[j].prela>0) || (carr.materia[j].prelada>0))
                for(int k=0;k<carr.materia[j].prela;k++)
                    for(int l=0;l<carr.inci.verticesCantidad;l++)
                        if(strcmp(carr.inci.verticesCod[l],carr.materia[j].prelaACod[k])==0)
                        adyaMatrix[i][l]=1;              

            
                for(int k=0;k<carr.materia[j].prelada;k++)
                      for(int l=0;l<carr.inci.verticesCantidad;l++)
                        if(strcmp(carr.inci.verticesCod[l],carr.materia[j].preladaPorCod[k])==0)
                        adyaMatrix[i][l]=1;            
            }

        }

    }
    
    datosAdyacencia(carr.inci.verticesCantidad,adyaMatrix);
}





void generarAristas(){

  
    char *token;
  char *delimitador=",";
  
    int a=0;      
             for(int i=0;i<carr.materiasCantidad;i++){
                     for(int j=0;j<carr.inci.verticesCantidad;j++){
                if(strcmp(carr.inci.verticesCod[j],carr.materia[i].codigo)==0){                
                          for(int k=0;k<carr.materia[i].prela;k++){

                        strcpy(carr.inci.aristasCod[a],carr.materia[i].codigo);
                         strcat(carr.inci.aristasCod[a],",");
                          strcat(carr.inci.aristasCod[a],carr.materia[i].prelaACod[k]);  
                           strcat(carr.inci.aristasCod[a],",");
                             a++;
                          }                       
                     }
                 }           
            }    

    
       carr.inci.aristasCantidad=a;
 
    }



void materiasAprobadasYPorAprobar(char codigo[],char subgrafo[]) {
    printf("\nMaterias aprobadas: ");
    char* token = strtok(subgrafo," ");  
    while (strcmp(codigo,token)!=0) {      
            printf("%s ", token);
             token = strtok(NULL," ");           
        }
      token = strtok(NULL," ");
printf("\nMaterias por aprobar: ");
        while (token!=NULL) {     
            printf("%s ",token);
             token = strtok(NULL," ");          
        }         
    }



int vertices=0;    
char subgrafo[100]={'\0'};

 void posGrafo(char codigo[], int pos) {
    int i, j;
    int encontrada = 0;     
  
    for (i = 0; i < carr.materiasCantidad; i++) {
        if (strcmp(codigo, carr.materia[i].codigo) == 0) {
            encontrada = 1;
            strcat(carr.materia[pos].subgrafo, carr.materia[i].codigo);
            strcat(carr.materia[pos].subgrafo, " ");
            strcpy(carr.inci.verticesCod[vertices], carr.materia[i].codigo);
            vertices++;
            for (j = 0; j < carr.materia[i].prela; j++) {
                posGrafo(carr.materia[i].prelaACod[j], pos);
            }           
        }
    }
}

int k=0;
char origen[10];
char pregrafo[20][10];

int concatenada = 0;

void preGrafo(char codigo[], int esMateriaOriginal) {
    int i, j;
    int encontrada=0;
    for (i = 0; i < carr.materiasCantidad; i++) {
        if (strcmp(codigo, carr.materia[i].codigo) == 0) {
            encontrada=1;
            for (j = 0; j < carr.materia[i].prelada; j++) {
                preGrafo(carr.materia[i].preladaPorCod[j], 0);
                if (!concatenada) {
                   strcpy(origen, carr.materia[i].codigo);  
                    concatenada = 1;
                }
            }
            if (esMateriaOriginal) {
               esMateriaOriginal=0;
            }
            else{

                if (!concatenada) {
                    strcpy(origen, carr.materia[i].codigo);                
                    concatenada = 1;
                }
            }
        }
    }

    if(encontrada==0)
    printf("\nEL CODIGO DE LA MATERIA NO COINCIDE");
}


  void buscarMateria(){
    char codMateria[10];
    int pos;
    int encontrada=0;

    printf("\n\nIngrese el codigo de una materia: ");
    scanf("%s",codMateria);
        
         for (int i = 0; i < carr.materiasCantidad; i++) {
        if (strcmp(codMateria, carr.materia[i].codigo) == 0) {
            pos=i;
            encontrada=1;    
        }
    }
        preGrafo(codMateria,1);
        if(strcmp(subgrafo,"\0")!=0){
        posGrafo(subgrafo,pos);  
        strcpy(carr.inci.origen,subgrafo);    
        }
        else{
        posGrafo(codMateria,pos);
        strcpy(carr.inci.origen,codMateria);  
        }   
      if(encontrada==1){
        strcpy(carr.inci.subgrafo,subgrafo);
      materiasAprobadasYPorAprobar(codMateria,carr.materia[pos].subgrafo);
     // carr.inci.verticesCantidad=vertices;
     // generarAristas();     
      //matrizIncidencia();  
     // aristasCadaMateria();
     // matrizAdyacencia();     
    }

    printf("\n\nDesea ingresar otra materia? S%c[1+] No[0]\n\n",161);
    scanf("%d",&opc);
  }

void lecturaDatos(FILE *fp){

    char line[MAX];
    char *token; 
    char str2[18];  
    char *delimitador=",";
    int opc;
    if (fp == NULL) {
        printf("No se pudo abrir el archivo.\n");
 
    }else{        
    int i=0,j=0;
    int acuprelan=0;
    int acupreladas=0;
    int aristas=0;         
           
    while (fgets(line,MAX, fp) != NULL) {
              
        token = strtok(line,delimitador);       
        strcpy(carr.materia[i].codigo,token);        
        token = strtok(NULL,delimitador);        
        strcpy(carr.materia[i].nombre,token);
        carr.materia[i].pos=i;       
   
        token = strtok(NULL,delimitador);     

            if(strcmp(token,"SI")==0){
            token = strtok(NULL,delimitador);            
        
            while(strcmp(token,"SI")!=0 && strcmp(token,"NO")!=0){
            
            strcpy(carr.materia[i].prelaACod[j],token);                                      
             token = strtok(NULL,delimitador);
             j++;        
            }            
            if(j>0){
        carr.materia[i].prela=j;                      
          }else{
          carr.materia[i].prela=0;        
          }                   
            j=0;
          acuprelan++;
    } else
     token = strtok(NULL,delimitador);

            if(strcmp(token,"SI")==0){
           
            token = strtok(NULL,delimitador);                  
             
             while(strcmp(token,"\n")!=0){                 
                strcpy(str2,token);
                strcat(str2,",");       
            strcpy(carr.materia[i].preladaPorCod[j],token);       
       
             token = strtok(NULL,delimitador);             
             j++;
              
                 strcat(str2,carr.materia[i].codigo);
                 strcat(str2,","); 
                 strcpy(carr.aristasCod[aristas],str2);            
              
              aristas++;
            }            
              if(j>0){               
                strcat(str2,",");            
            carr.materia[i].prelada=j;
            
                        }else{
             carr.materia[i].prelada=0;         
              }       
            j=0;          
              acupreladas++;
            }

            i++;
    }
           
            carr.aristas=aristas;
            carr.materiasPreladas=acupreladas;
            carr.materiasQuePrelan=acuprelan;                  
            carr.materiasCantidad=i;  

         fclose(fp);  
            printf("\nMaterias en la carrera es: %i",carr.materiasCantidad);             
             printf("\nPrelaciones en la carrera es: %i",carr.materiasPreladas);
              printf("\nAristas en la carrera es: %i",carr.aristas);
                printf("\nLa cantidad de materias que prelan: %i",carr.materiasQuePrelan);
     
    }
            buscarMateria(); 
}


void abrirArchivo(){
    FILE *fp;
    
    if(opc==1){
     fp = fopen("INFORMATICA.txt", "r"); 
    }else if(opc==2){
    fp = fopen("CONTADURIA.txt", "r");
    }else if(opc==3){
    fp = fopen("ADMINISTRACION.txt", "r");   
    }else if(opc==4){
    fp = fopen("ELECTRONICA.txt", "r"); 
    }else if(opc==5){
    fp = fopen("ELECTROTECNIA.txt", "r"); 
    }else if(opc==6){
    fp = fopen("MECANICA.txt", "r");
    }else if(opc==7){
    fp = fopen("EDUCACION.txt", "r");
   }
else 
    printf("Opci%cn no v%clida",162,160);  
    if (fp == NULL) 
        printf("No se pudo abrir el archivo.\n");    
    else
        lecturaDatos(fp); 
    }
       

    void menuCarrera(){
printf("SELECCIONE UNA CARRERA: \n\n");

printf("1. Inform%ctica\n",160);
printf("2. Contadur%ca\n",161);
printf("3. Administaci%cn de empresas\n",162);
printf("4. Electr%cnica\n",162);
printf("5. Electrotecnia\n");
printf("6. Mec%cnica\n",160);
printf("7. Educaci%cn Integral\n",162);
printf("0. Salir\n\n");
scanf("%d",&opc);

       if(opc!=0) 
       abrirArchivo(); 
    }


int main(){

do{
menuCarrera();
}while(opc!=0);

return 0;
}