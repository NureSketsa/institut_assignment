#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

int fiblist[101] = {0, 1};

int f_fib(int num)
{
    int real_num = num - 1;

    if (num <= 2)
    {
        return fiblist[real_num];
    }
    else if (num > 2 && fiblist[real_num] != 0)
    {
        return fiblist[real_num];
    }
    else
    {
        int x = f_fib(num - 1) + f_fib(num - 2);
        fiblist[real_num] = x;
        return x;
    }
}

int main()
{
    int x;
    scanf("%d", &x);

    // printf("%d", f_fib(49) + f_fib(49));
    printf("%d", f_fib(x));
    return 0;
}