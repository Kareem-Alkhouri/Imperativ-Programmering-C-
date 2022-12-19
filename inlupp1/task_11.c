#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

int main() {
    float S =0; //Initerar ett par variabler enligt instruktioner.
    
    float A,X,B; // A är då ~arean för cirkeln, X kommer att vara det ungefärliga decimaltal som beskriver storleksskillnaden mellan cirkeln och kvadraten. Och B kommer att spara det föregående A värdet som vi kan använda senare.
    float i = 0;
    
    int dots = 10e6; //Vi skriver upp en variabel där vi väljer antalet prickar
    
    int Radie; //Radie variabel för user input

    printf("Radius in cirle?\n");
    
    scanf("%d",&Radie); //Tar in radie osv.
    
    int AreaK = pow((2*Radie),2); //Vi skriver upp en formel som ger ut arean för kvadraten.
    
    srand(time(NULL)); //Detta ger en ny seed varje sekund.
    
    while (i<dots) { //Betyder att while loopen körs 10\u2076 gånger och så många punkten skjuts.
       
       double x = Radie*(double)(rand())/RAND_MAX - Radie; //Skapar random tal i intervallet -r och r.
       
       double y = Radie*(double)(rand())/RAND_MAX - Radie; // -||-
        
        if ((pow(x,2)) + (pow(y,2)) <=pow(Radie,2)) //Kollar ifall punkten finns i cirkeln
        { 
           S=S+1; //Adderar en punkt i cirkeln.
           
           X=S/i;  //Räknar ut antalet punkter i cirkeln förhållande till hur många prickar totalt.
           
           B = A; //Sparar A värdet så vi kan jämföra med nytt. (Till senare)
           
           A=X*AreaK; //Multiplicerar med Arean för kvadraten runt cirkeln. 
           
           i=i+1; //Adderar 1 till räknaren.
            
        } 
        else
        {
           i=i+1; 
           
           B = A; //Ifall pricken inte är i cirkeln gör den inget förutom att addera 1 till räknaren och sparar A värdet till senare.
        }
       
        if (B!=A) //Ifall A inte är lika med B
        {
           if (fabs(A-(B))<0.0000001) //Detta gör så att loopen stannar ifall skillnaden mellan nya och gamla A inte skiljer sig så mycket. Detta är så att den inte arbetar mer än nödvändigt.
            {
                
               break; 

            }
        }
       
    }
     printf("A = %f\n", A); //Skriver ut arean.
    
     return 0;

}
			
			

	
	
