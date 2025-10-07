/* 
INSTITUTO POLITECNICO NACIONAL 
ESCUELA SUPERIOR DE COMPUTACION 
Nombre: Vazquez Salto Kenya Marisol 
Grupo: 3CM5
TEMA: BUSQUEDA SECUENCIAL 
*/

#include<stdio.h>
#include<stdlib.h>
#include<time.h>

#define TAM 100 //Tamaño máximo para el arreglo

void generarArreglo(int *A, int n);
void mostrarArreglo(int *A, int n);
int busquedaSecuencial(int *A, int n, int x, int *ct);

void principal()
{
    FILE *pf = fopen("busqSec.csv", "w");
    int A[TAM];
    int n = 5;
    int ind;
    int res; 
    int x;
    int ct;
    srand(time(NULL));
    
    for(int i = 0; i < 100; i++)
    {
    	ct = 0; 
        generarArreglo(A, n);
        ind = rand() % n;
        x = A[n+10]; // mejor caso  peor caso n+10 no se encuentra en el arreglo
        mostrarArreglo(A, n);
        res = busquedaSecuencial(A,n,x, &ct);
        printf("\n>> %d, %d <<\n", x, res); 
        fprintf(pf,"%d,%d \n",n,ct); // n = tamano del arreglo ct = valor del contador 
        fflush(pf); //Asegurar que los datos se escriben en el archivo 
        n+=5;
    }
    fclose(pf);
}

void generarArreglo(int *A, int n)
{
    //srand(time(NULL));
    for(int i = 0; i < n; i++)
    {
    	A[i]=rand()%n;
	}
}

void mostrarArreglo(int *A, int n)
{ 
    for(int i = 0; i < n; i++)
    {
    	printf("[%d]",A[i]); 
	}
}

int busquedaSecuencial(int *A, int n, int x, int *ct)
{
    int i; (*ct)++; //contador del i
    
	(*ct)++; //contador del i = 0
    for(i = 0; i < n; i++)
    {
        (*ct)++; // contador i<n 
        if(A[i]==x)
        {
            (*ct)++; // contador A[i] == 0
            (*ct)++; //contador return 1
            return 1; 
        }
        (*ct)++; //contador de if   
        (*ct)++; //contador del i++
    }
     (*ct)++; //contador del for
     (*ct)++; //contador del return -1
     
     return -1;
}

int main()
{
    principal();
    return 0;
}

