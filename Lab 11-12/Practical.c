#include <stdio.h> 
int main(void) {
    short s=2; 
    int i=10; 
    long l=100L; 
    float f=2.5f; 
    double d=3.75; 
    unsigned int u=20;
    printf("short: %zu\nint: %zu\nlong: %zu\nfloat: %zu\ndouble: %zu\n", sizeof s,sizeof i,sizeof l,sizeof f,sizeof d); 
    printf("i+u=%u, f+d=%.2f\n", (unsigned)(i+u), f+d);
    return 0;
}
