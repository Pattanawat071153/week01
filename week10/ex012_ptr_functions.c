#include <stdio.h>

void getInput(int *p, const char *label)
{
    printf("%s", label);
    scanf("%d", p);
}

void swap(int *a, int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

int main()
{
    int x, y;
    getInput(&x, "Enter first number: ");
    getInput(&y, "Enter second number: ");
    printf("Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swap: x = %d, y = %d\n", x, y);
    return 0;
}