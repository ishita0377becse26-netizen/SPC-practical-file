#include<stdio.h>
 int main(void) { 
int a=12,b=25,c=18; 
int max=(a>b)?((a>c)?a:c):((b>c)?b:c);
 int n=7; 
float f=(float)n/2; 
char ch=(char)65;
 printf("Maximum = %d\n7/2 as float = %.2f\nCharacter = %c\n",max,f,ch); 
return 0; 
} 
