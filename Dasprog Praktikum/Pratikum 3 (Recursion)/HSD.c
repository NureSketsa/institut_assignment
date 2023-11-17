#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

unsigned long long f_power(int num, int addons, int prev)
{
    if (num - prev <= 0)
    {
        return 1;
    }
    else
    {
        int hasil = num - prev;
        int next_prev = prev + addons;
        unsigned long long sum = hasil * f_power(num, addons, next_prev);
        return sum;
    }
}

int main()
{
    int x;
    int k, times;
    scanf("%d", &times);
    unsigned long long sum_list[3000];
    for (int i = 0; i < times; i++)
    {
        scanf("%d%d", &x, &k);
        sum_list[i] = f_power(x, k, 0);
    }

    for (int i = 0; i < times; i++)
    {
        printf("%llu\n", sum_list[i]);
    }

    return 0;
}