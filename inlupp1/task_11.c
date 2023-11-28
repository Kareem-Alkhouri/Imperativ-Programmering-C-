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
    double epsilon = 0.0001; // epsilon for stopping critreia
    double estimated_area, actual_area;

    int i = 0;
    while (1)
    {
        double x = (double)rand() / RAND_MAX; // Generate random number 0-1 x-coordinate
        double y = (double)rand()/ RAND_MAX; // Generate random number 0-1 y-coordinate
        double distance_squared = x * x + y * y; // Calculate squared distance from origin
        if (distance_squared <= 1)
        {
            inside_dots++; // Adds tp the count of dots inside the circle
        }
        i++;
        estimated_area = 4.0 * inside_dots * (radius * radius) / i; // estimated area
        actual_area = PI * radius * radius; // Actual area

        if (fabs(estimated_area - actual_area) < epsilon)
        {
            printf("Estimated Area: %f\n", estimated_area);
            printf("Area: %f\n", actual_area);
            printf("Number of iterations: %d\n", i);
            break; // Break out of the loop if the criterion is met 
        }
    }
    return 0;
}
