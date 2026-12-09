#include <stdio.h>
#include <math.h>

int main() {
   
    double u, a, t, V, S;
    printf(" Equations (i) & (ii) \n");
    printf("Enter initial velocity (u), acceleration (a), and time (t): ");
    scanf("%lf %lf %lf", &u, &a, &t);

    V = u + (a * t);
    S = (u * t) + (0.5 * a * t * t);

    printf("V = %.2lf\n", V);
    printf("S = %.2lf\n\n", S);


    double a_val, b_val, c_val, T;
    printf(" Equation (iii) \n");
    printf("Enter values for a, b, and c: ");
    scanf("%lf %lf %lf", &a_val, &b_val, &c_val);

    T = (2 * a_val) + sqrt(b_val) + (9 * c_val);
    printf("T = %.2lf\n\n", T);


    double b, p, H;
    printf(" Equation (iv) \n");
    printf("Enter base (b) and perpendicular (p): ");
    scanf("%lf %lf", &b, &p);

    H = sqrt((b * b) + (p * p));
    printf("H = %.2lf\n", H);

    return 0;
}
