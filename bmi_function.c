
#include <stdio.h>

// Function prototypes
float calculateBMI(float weightKg, float heightM);
void categorizeBMI(float bmi);

int main() {
    float weight, height, bmi;

    printf("Enter weight in kg: ");
    scanf("%f", &weight);

    printf("Enter height in meters: ");
    scanf("%f", &height);

    if (weight <= 0 || height <= 0) {
        printf("Invalid weight or height.\n");
        return 1;
    }

    // Call calculateBMI function
    bmi = calculateBMI(weight, height);

    printf("BMI: %.2f\n", bmi);

    // Call categorizeBMI function
    categorizeBMI(bmi);

    return 0;
}

// Function to calculate BMI
float calculateBMI(float weightKg, float heightM) {
    return weightKg / (heightM * heightM);
}

// Function to categorize BMI
void categorizeBMI(float bmi) {
    if (bmi < 18.5) {
        printf("Category: Underweight\n");
    }
    else if (bmi >= 18.5 && bmi <= 24.9) {
        printf("Category: Normal\n");
    }
    else if (bmi >= 25.0 && bmi <= 29.9) {
        printf("Category: Overweight\n");
    }
    else {
        printf("Category: Obese\n");
    }
}
