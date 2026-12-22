
#include <stdio.h>

// FUNCTION DECLARATIONS
float calculateFare(char travelClass);

float checkBaggage(char travelClass, float baggageWeight);

void printTicket(char travelClass, float baggageWeight,
                 float baseFare, float excessFee);


int main() {

    char travelClass;
    float baggageWeight;
    float baseFare;
    float excessFee;

    // Ask for travel class
    printf("Enter travel class (E-conomy / B-usiness): ");
    scanf(" %c", &travelClass);

    // Check if travel class is valid
    if (travelClass != 'E' && travelClass != 'e' &&
        travelClass != 'B' && travelClass != 'b') {

        printf("Invalid travel class!\n");
        return 0;
    }

    // Ask for baggage weight
    printf("Enter baggage weight (kg): ");
    scanf("%f", &baggageWeight);

    // Call the first function
    baseFare = calculateFare(travelClass);

    // Call the second function
    excessFee = checkBaggage(travelClass, baggageWeight);

    // Call the third function
    printTicket(travelClass, baggageWeight, baseFare, excessFee);

    return 0;
}


// FUNCTION 1: Calculate Base Fare
float calculateFare(char travelClass) {

    if (travelClass == 'E' || travelClass == 'e') {
        return 2500.00;
    }
    else {
        return 6500.00;
    }
}


// FUNCTION 2: Calculate Excess Baggage Fee
float checkBaggage(char travelClass, float baggageWeight) {

    float allowance;
    float excessFee;

    if (travelClass == 'E' || travelClass == 'e') {
        allowance = 20;
    }
    else {
        allowance = 40;
    }

    if (baggageWeight > allowance) {
        excessFee = (baggageWeight - allowance) * 150;
    }
    else {
        excessFee = 0;
    }

    return excessFee;
}


// FUNCTION 3: Print Boarding Summary
void printTicket(char travelClass, float baggageWeight,
                 float baseFare, float excessFee) {

    float allowance;
    float totalFare;

    if (travelClass == 'E' || travelClass == 'e') {
        allowance = 20;

        printf("\n----- BOARDING SUMMARY -----\n");
        printf("Travel Class: Economy\n");
    }
    else {
        allowance = 40;

        printf("\n----- BOARDING SUMMARY -----\n");
        printf("Travel Class: Business\n");
    }

    totalFare = baseFare + excessFee;

    printf("Base Fare: PHP %.2f\n", baseFare);
    printf("Baggage Weight: %.1f kg (Allowance: %.0f kg)\n",
           baggageWeight, allowance);
    printf("Excess Baggage Fee: PHP %.2f\n", excessFee);
    printf("Total Fare: PHP %.2f\n", totalFare);
    printf("-----------------------------\n");
}
