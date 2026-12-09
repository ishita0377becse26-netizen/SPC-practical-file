#include <stdio.h> 
#define PI 3.14159
#define APP_NAME "Circle Calculator"
#define CIRCLE_AREA(r) (PI * (r) * (r))
int main() {
    double radius = 5.0;
    double area;
    printf("Welcome to %s\n", APP_NAME);
    area = CIRCLE_AREA(radius);
    printf("Radius: %.2f\n", radius);
    printf("Calculated Area: %.2f\n", area);

    return 0;
}
