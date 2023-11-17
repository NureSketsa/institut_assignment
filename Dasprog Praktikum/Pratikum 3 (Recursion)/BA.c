#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

long long ganjil = 3;
long long genap = 2;

void f_pattern(int num, int start)
{
    if (num == start - 1)
    {
        return;
    }
    else if (start % 2 == 0)
    {
        printf("%lld ", genap);
        genap *= 2;
        f_pattern(num, start + 1);
    }
    else
    {
        printf("%lld ", ganjil);
        ganjil *= 2;
        f_pattern(num, start + 1);
    }
}

int main()
{
    int x;
    scanf("%d", &x);
    f_pattern(x, 1);

    return 0;
}