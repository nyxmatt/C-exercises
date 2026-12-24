#include <stdio.h>
#define LOWER 0.0
#define UPPER 300.0
#define STEP 20.0

int main()
{
    printf("This table shows temperatures in fahrenheit on the right and their "
            "corresponding celsius values.\n");
    
    float fahr;
   
    for (fahr = LOWER; fahr<=UPPER; fahr = fahr + STEP)
    printf("[%7.2f]\t\t [%7.2f]\n", fahr, ((5.0/9.0) * (fahr - 32)));
return 0;
}
