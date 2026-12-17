// BMI Categorizer

#include <stdio.h>

float calculateBMI(float weightKg, float heightM, float bmi) {

    bmi = weightKg / (heightM * heightM);

    return bmi;
}

void categorizeBMI(float bmi) {

    if(bmi >= 30){
        printf("Category: Obese");
    } else if(bmi >= 25){
        printf("Category: Overweight");
    } else if(bmi >= 18.5){
        printf("Category: Normal");
    } else {
        printf("Category: Underweight");
    }

}

int main() {

    float weightKg;
    float heightM;
    float bmi;

    printf("Enter your Weight (in kg): ");
    scanf("%f", &weightKg);
    printf("Enter your Height (in m): ");
    scanf("%f", &heightM);

    bmi = calculateBMI(weightKg, heightM, bmi);
    printf("\nBMI: %.2f\n", bmi);

    categorizeBMI(bmi);

    return 0;
}