#include <stdio.h>
int main(void) {
    int a=8,b=3,x=5;
    printf("Arithmetic: %d %d %d %d %d\n",a+b,a-b,a*b,a/b,a%b);
   printf("Relational: %d %d\n",a>b,a==b); 
    printf("Logical: %d %d\n",(a>b)&&(b>0),(a<0)||(b>0));
    x+=2;
    printf("Assignment/increment: %d %d\n",x,++x); 
    printf("Bitwise: %d %d %d\n",a&b,a|b,a^b); 
    printf("Decrement: %d\n",--x);
    return 0;
 }
