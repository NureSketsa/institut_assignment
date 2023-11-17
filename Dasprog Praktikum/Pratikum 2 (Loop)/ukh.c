#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

int main()
{

    char fir_inputs[24];
    char two_inputs[24];


    scanf("%s", fir_inputs);
    scanf("%s", two_inputs);

    int lenf, lent;

    lenf = strlen(fir_inputs);
    lent = strlen(two_inputs);

    // printf("%d %d\n",lenf,lent);

    long long f_hasil = 0;
    long long t_hasil = 0;

    int power = 1;

    for (int i = lenf - 1; i >= 0; i--)
    {
        if (48 <= fir_inputs[i] && 57 >= fir_inputs[i])
        {
            f_hasil = f_hasil + ((fir_inputs[i] - 48) * power);
            power *= 10;
        }
        // printf("%c %d %d\n",fir_inputs[i],fir_inputs[i],t_hasil);
    }
    power = 1;
    for (int i = lent - 1; i >= 0; i--)
    {
        if (48 <= two_inputs[i] && 57 >= two_inputs[i])
        {
            t_hasil = t_hasil + ((two_inputs[i] - 48) * power);
            power *= 10;
        }
        // printf("%c %d %d\n",two_inputs[i],two_inputs[i],t_hasil);
    }

    // printf("%d %d\n", f_hasil, t_hasil);

    if (f_hasil < t_hasil)
    {
        printf("Ganti aja");
    }
    else
    {
        printf("Waduh");
    }

    return 0;
}