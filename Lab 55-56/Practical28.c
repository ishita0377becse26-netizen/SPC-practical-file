#include <stdio.h>
struct Complex {
    float real;
    float imag;
};
struct Complex addComplex(struct Complex n1, struct Complex n2);

int main() {
    struct Complex num1, num2, sum;
    printf("For 1st complex number:\n");
    printf("Enter real and imaginary parts: ");
    scanf("%f %f", &num1.real, &num1.imag);
    printf("\nFor 2nd complex number:\n");
    printf("Enter real and imaginary parts: ");
    scanf("%f %f", &num2.real, &num2.imag);
    sum = addComplex(num1, num2);
    if (sum.imag >= 0) {
        printf("\nSum = %.1f + %.1fi\n", sum.real, sum.imag);
    } else {
        printf("\nSum = %.1f - %.1fi\n", sum.real, -sum.imag);
    }

    return 0;
}
struct Complex addComplex(struct Complex n1, struct Complex n2) {
    struct Complex temp;
    temp.real = n1.real + n2.real;
    temp.imag = n1.imag + n2.imag;
    return temp;
}



