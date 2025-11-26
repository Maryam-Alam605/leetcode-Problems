#include <stdio.h>

int steps(int n)
{
    int total;
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    if (n == 2)
        return 2;
    total = steps(n - 1) + steps(n - 2);
    return total;
}

int main()
{
    int n;
    printf("Enter the numbr of steps: ");
    scanf("%d", &n);
    steps(n);
    printf("There are %d different ways to climb the %d number of stairs.", steps(n), n);
}