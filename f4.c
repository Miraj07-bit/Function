// write a function to convert the temperature from Celsius to Fahrenheit

#include <stdio.h>

float converttem(float celsius);

int main()
{
    float far = converttem (37);
    printf("far is : %.2f\n",far);
  
  return 0;  

}

float converttem (float celsius){

    float far = celsius * (9.0/5.0) + 32;
    return far;

}

