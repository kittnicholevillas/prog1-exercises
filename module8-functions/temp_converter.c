// Temperature Converter

#include <stdio.h>

float celToFah(){

    float celsius;
    float fahrenheit;

    printf("\nEnter Celsius value: ");
    scanf("%f", &celsius);

    fahrenheit = celsius * 9 / 5 + 32;

    printf("\n%.2f°C = %.2f°F", celsius, fahrenheit);

    return 0;
}

float fahToCel(){

    float celsius;
    float fahrenheit;

    printf("\nEnter Fahrenheit value: ");
    scanf("%f", &fahrenheit);

    celsius = (fahrenheit - 32) * 9 / 5;

    printf("\n%.2f°F = %.2f°C", fahrenheit, celsius);
    
    return 0;
}

int main() {

    int choice;
    
    
    printf("Choose your converter:\n\n1 - Celsius to Fahrenheit\n2 - Fahrenheit to Celsius\n\nChoice: ");
    scanf("%d", &choice);
    
    switch (choice) {
        case 1:
            celToFah();
            break;
        case 2:
            fahToCel();
            break;
        default:
            printf("\nInvalid Choice!");
    }
        
    return 0;
}