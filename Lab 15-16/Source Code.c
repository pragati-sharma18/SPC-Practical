#include <stdio.h> 
 
int main() 
{ 
    int a, b, c, max; 
    int num = 65; 
    float f = 12.75; 
    char ch = 'A'; 
 
    printf("Enter three numbers: "); 
    scanf("%d %d %d", &a, &b, &c); 
 
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c); 
 
    printf("Maximum number: %d\n", max); 
 
    printf("\nType Casting:\n"); 
 
    f = (float)num; 
    printf("Integer to Float: %.2f\n", f); 
 
    num = (int)12.75; 
    printf("Float to Integer: %d\n", num); 
 
    ch = (char)65; 
    printf("Integer to Character: %c\n", ch); 
 
    num = (int)ch; 
    printf("Character to Integer: %d\n", num); 
 
    return 0; 
}
