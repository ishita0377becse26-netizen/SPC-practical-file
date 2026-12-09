#include <stdio.h>
int globalVar = 100; 

void demoFunction() {
    auto int autoVar = 10; 
    static int staticVar = 10; 
    register int regVar = 10; 

    autoVar++;
    staticVar++;
    regVar++;
    globalVar++;

    printf("auto: %d | static: %d | register: %d | extern: %d\n", 
            autoVar, staticVar, regVar, globalVar);
}

int main() {
    extern int globalVar; 

    printf("Initial global (extern) value: %d\n\n", globalVar);

    printf("Call 1 -> ");
    demoFunction();

    printf("Call 2 -> ");
    demoFunction();

    printf("Call 3 -> ");
    demoFunction();

    return 0;
}


