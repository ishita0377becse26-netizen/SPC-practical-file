#include <stdio.h>
int main() {
    long long num, temp;
    long long reversed = 0;
    int count = 0;

    printf("Enter an integer: ");
    scanf("%lld", &num);
    if (num == 0) {
        count = 1;
        reversed = 0;
    } else {
        temp = num;

        while (temp != 0) {
            int remainder = temp % 10;          
            reversed = reversed * 10 + remainder; 
            temp /= 10;                        
            count++;                            
        }
    }

    printf("Number of digits: %d\n", count);
    printf("Reversed number: %lld\n", reversed);

    return 0;
}




