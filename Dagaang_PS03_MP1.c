//  Input: Temperature in Celsius

//  Process: Fahrenheit = (Celsius × 9/5) + 32
//          Kelvin = Celsius + 273.15

//  Output: Temperature in Celsius, Fahrenheit, and Kelvin

#include <stdio.h>
#define

int main (){
    float celsius, fahrenheit, kelvin;

    printf("Enter the celsius: ");
    scanf("%f", &celsius);

    celsius = celsius + 0;
    fahrenheit = (celsius * 9/5) + 32;
    kelvin = celsius + 273.15;

    printf("\nThe celsius converted into celsius is: %.2f\n", celsius);
    printf("\nThe celsius converted into fahrenheit is: %.2f\n", fahrenheit);
    printf("\nThe celsius converted into kelvin is: %.2f\n", kelvin);

    return 0;
}
