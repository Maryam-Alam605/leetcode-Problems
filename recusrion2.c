#include <stdio.h>

int seq(int n)
{
    if (n == 0)
        return 0;
    if (n == 1 || n == 2)
        return 1;
    int ans = seq(n - 3) + seq(n - 2) + seq(n - 1);
    return ans;
}

int main()
{
    int n;
    scanf("%d", &n);
    seq(n);

    printf("%d ", seq(n));
    return 0;
}