// Airplane Seat Booking

#include <stdio.h>

void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee){

    printf("\n\n-----BOARDING SUMMARY-----\n");
    
    if(travelClass == 'E' || travelClass == 'e') {
        printf("Travel Class: Economy");
    } else {
        printf("Travel Class: Business");
    }

    printf("\nBase Fare: PHP %.2f\n", baseFare);

    if(travelClass == 'E' || travelClass == 'e') {
        printf("Baggage Weight: %.1f kg (Allowance: 20 kg)", baggageWeight);
    } else {
        printf("Baggage Weight: %.1f kg (Allowance: 40 kg)", baggageWeight);
    }

    printf("\nExcess Baggage Fee: PHP %.2f\nTotal Fare: PHP %.2f\n--------------------------", excessFee, baseFare + excessFee);
    
}

float checkBaggage(char travelClass, float baggageWeight) {
    float allowance;
    float excessFee = 0;
    
    if(travelClass == 'E' || travelClass == 'e') {
        allowance = 20;
    } else {
        allowance = 40;
    }

    if(baggageWeight > allowance) {
        excessFee = 150 * (baggageWeight - allowance);
    }

    return excessFee;
}

float calculateFare(char travelClass) {
    float baseFare;
    
    if(travelClass == 'E' || travelClass == 'e') {
        baseFare = 2500;
    } else {
        baseFare = 6500;
    }

    return baseFare;
}

int main() {

    char travelClass;
    float baggageWeight;
    float baseFare;
    float allowance;
    float excessFee = 0;

    printf("Enter Travel Class (E-conomy / B-usiness): ");
    scanf(" %c", &travelClass);

    if(travelClass != 'e' && travelClass != 'E' && travelClass != 'b' && travelClass != 'B') {
        printf("\nInvalid Travel Class!!!");
    } else {
        baseFare = calculateFare(travelClass);
        
        printf("Enter Baggage Weight: ");
        scanf("%f", &baggageWeight);

        excessFee = checkBaggage(travelClass, baggageWeight);

        printTicket(travelClass, baggageWeight, baseFare, excessFee);
        
    }
    
    return 0;
}