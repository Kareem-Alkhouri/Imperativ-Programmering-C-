#include <stdio.h> 
#include <stdlib.h> 
#include <time.h> 
#include <math.h> 

#define PI 3.1415926535 

int main() 
{
    int radius;
    printf("radius: "); 
    scanf("%d", &radius); 

    int number_of_dots = 1000000; 
    int inside_dots = 0; 

    srand(time(NULL)); 
    double epsilon = 0.0001;
    double estimated_area, prev_estimated_area, actual_area;

    int i = 0;
    while (1)
    {
        double x = (double)rand() / RAND_MAX; 
        double y = (double)rand() / RAND_MAX; 
        double distance_squared = x * x + y * y; 
        if (distance_squared <= 1)
        {
            inside_dots++; 
        }
        i++;
        estimated_area = 4.0 * inside_dots * (radius * radius)
        actual_area = PI * radius * radius; 

        if (i > 1 && fabs(estimated_area - prev_estimated_area) < epsilon)
        {
            printf("Estimated Area: %f\n", estimated_area);
            printf("Area: %f\n", actual_area);
            break;
        }
        
        prev_estimated_area = estimated_area;
    }
    return 0;
}
