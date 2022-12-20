#include <stdio.h> 
#include <stdlib.h> 
#include <time.h> 
#include <math.h> 

#define PI 3.1415926535 // Define PI constant

int main() 
{
    int radius; // Declare variable to store radius of circle
    printf("radius: "); 
    scanf("%d", &radius); 

    int number_of_dots = 1000000; // Declare variable to store number of dots to be shot
    int inside_dots = 0; // Declare variable to store number of dots inside circle

    srand(time(NULL)); // Seed random number generator with current time
    for (int i = 0; i < number_of_dots; i++) 
    {
        double x = (double)rand() / RAND_MAX; // Generate random number 0-1 x-coordinate
        double y = (double)rand() / RAND_MAX; // Generate random number 0-1 y-coordinate
        double distance_squared = x * x + y * y; // Calculate squared distance from origin
        if (distance_squared <= 1) 
        {
            inside_dots++; // Adds to the count of dots inside the circle
        }
    }

    double estimated_area = 4.0 * inside_dots / number_of_dots; // Estimated Area
    double actual_area = PI * radius * radius; // Area
    printf("Estimated area: %f\n", estimated_area);
    printf("Area: %f\n", actual_area);
    return 0; 
}
