#include <stdio.h>

int main() {
    int num, original, remainder, result = 0;
    int count = 0;
    int temp, power, i;
    
    printf("=== Armstrong Number Checker (3-Digit) ===\n");
    printf("Enter a 3-digit number: ");
    scanf("%d", &num);
    
    // Validate input is 3-digit
    if (num < 100 || num > 999) {
        printf("Invalid: Please enter a 3-digit number (100-999)\n");
        return 1;
    }
    
    original = num;
    
    // Step 1: Count number of digits
    temp = num;
    while (temp != 0) {
        count++;
        temp = temp / 10;
    }
    
    printf("\nNumber of digits: %d\n", count);
    
    // Step 2: Extract each digit and calculate digit^count
    temp = num;
    printf("\nCalculation breakdown:\n");
    
    while (temp != 0) {
        remainder = temp % 10;  // Extract last digit
        
        // Calculate digit^count using loop
        power = 1;
        for (i = 0; i < count; i++) {
            power = power * remainder;
        }
        
        printf("%d^%d = %d\n", remainder, count, power);
        result = result + power;
        temp = temp / 10;
    }
    
    // Step 3: Compare result with original number
    printf("\nSum of powers: %d\n", result);
    printf("Original number: %d\n", original);
    
    if (result == original) {
        printf("\n✓ Valid: %d is an Armstrong Number!\n", original);
    } else {
        printf("\n✗ Invalid: %d is NOT an Armstrong Number.\n", original);
    }
    
    return 0;
}