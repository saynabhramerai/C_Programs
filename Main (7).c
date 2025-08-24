#include <stdio.h>
int main() {
    int a; float b;
    printf("Enter integer and float: ");
    scanf("%d %f", &a, &b);
    printf("Sum = %.2f", a+b);
    return 0;
}
