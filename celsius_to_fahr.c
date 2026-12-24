#include <stdio.h>

/* This program prints a numeric table for temperatures in celsius and their
   corresponding farenheit values */

int main ()
{ 
    printf("This table shows temperature in celsius on the left and their"
            "corresponding temperature in farenheit on the right.\n");
    
    float fahr; float celsius; 
        
    int lower, upper;
    float step;
    
    lower = 0; upper = 20; step = 0.5;

    celsius = lower;

    while(celsius <= upper)
    {
        fahr = ((9.0/5.0) * celsius) + 32;
        printf("[%5.1f] \t\t[%5.1f]\n", celsius, fahr);
        celsius = celsius + step;
        }
    return 0;
}   
        
        
