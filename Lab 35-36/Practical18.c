
//(i)
#include <stdio.h>

int main() {
    int n = 10;
    int first = 0, second = 1, next;

    printf("First %d Fibonacci numbers:\n", n);

    for (int i = 1; i <= n; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }

    printf("\n");
    return 0;
}
//(ii)
#include <stdio.h>
int main() {
    int n, sum = 0;

    printf("Enter a positive integer N: ");
    scanf("%d", &n);

    for (int i = 2; i <= n; i += 2) {
        sum += i;
    }

    printf("Sum of even numbers from 1 to %d = %d\n", n, sum);
    return 0;
}

//(iii)

#include <stdio.h>
int main() {
    for (int i = 1; i <= 10; i++) {
        if (i == 3) {
            printf("Skipping 3 using continue\n");
            continue;
        }
        if (i == 7) {
            printf("Stopping loop at 7 using break\n");
            break;
        }

        printf("Number: %d\n", i);
    }
    goto end_message;

    printf("This line will be skipped.\n");

end_message:
    printf("Jumped here using goto. Program finished.\n");
    return 0;
}





