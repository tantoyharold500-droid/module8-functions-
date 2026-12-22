
#include <stdio.h>

// Function that doubles its parameter
void tryToDouble(int num) {

    num = num * 2;

    printf("Inside tryToDouble, doubled value = %d\n", num);
}

int main() {

    int num = 7;

    // Display the original value
    printf("Before calling tryToDouble: num = %d\n", num);

    // Call the function
    tryToDouble(num);

    // Display the value after calling the function
    printf("After calling tryToDouble: num = %d\n", num);

    return 0;
}
