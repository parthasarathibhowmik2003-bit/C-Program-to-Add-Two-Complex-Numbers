#include <stdio.h>

int main() {
    float real1, imag1, real2, imag2, realSum, imagSum;

    // Input first complex number
    printf("Enter real and imaginary parts of first complex number:\n");
    printf("Real: ");
    scanf("%f", &real1);
    printf("Imaginary: ");
    scanf("%f", &imag1);

    // Input second complex number
    printf("\nEnter real and imaginary parts of second complex number:\n");
    printf("Real: ");
    scanf("%f", &real2);
    printf("Imaginary: ");
    scanf("%f", &imag2);

    // Addition
    realSum = real1 + real2;
    imagSum = imag1 + imag2;

    // Output
    printf("\nSum = %.2f + %.2fi\n", realSum, imagSum);

    return 0;
}
```

**Sample Output:**
```
Enter real and imaginary parts of first complex number:
Real: 3
Imaginary: 4

Enter real and imaginary parts of second complex number:
Real: 1
Imaginary: 2

Sum = 4.00 + 6.00i
