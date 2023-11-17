#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

int main()
{
    // char inputs[q][101];
    // int leni;
    // int addcy;
    // scanf("%s",inputs);
    // scanf("%d",&addcy);

    int many;

    char ctrans;
    int ntrans;

    char inputs[102][102];
    char hasil[102][102];

    int sum;
    int leni;
    int listlens[101];

    scanf("%d", &many);
    int q;

    for (q = 0; q < many; q++)
    {
        scanf(" %c %d", &ctrans, &ntrans);
        scanf(" %[^\n]", inputs[q]);

        int i;
        if (ctrans == '*')
        {
            leni = strlen(inputs[q]);
            listlens[q] = leni;

            for (int i = 0; i < leni; i++)
            {

                int a = i + 2;
                if (inputs[q][i] >= 97 && inputs[q][i] <= 122 || inputs[q][i] >= 65 && inputs[q][i] <= 90)
                {
                    // printf("%c/%d + %d =",inputs[q][i],inputs[q][i],ntrans);
                    sum = (int)inputs[q][i];
                    sum = sum - ntrans;
                    // printf("%d\n",sum);
                    if (inputs[q][i] >= 97 && inputs[q][i] <= 122)
                    {
                        if (sum < 97)
                        {
                            // printf("%d before =",sum);
                            sum = sum + 26;
                            // printf("%d after\n",sum);
                        }
                    }
                    else if (inputs[q][i] >= 65 && inputs[q][i] <= 90)
                    {
                        if (sum < 65)
                        {
                            // printf("%d before =",sum);
                            sum = sum + 26;
                            // printf("%d after\n",sum);
                        }
                    }

                    hasil[q][i] = (char)sum;
                    // printf("%d = %c\n",hasil[q][i],(char)sum);
                }
                else
                {
                    // printf("%c nothing new\n",hasil[q][i]);
                    hasil[q][i] = inputs[q][i];
                }
            }
            hasil[q][leni] = '\0';
        }

        else if (ctrans == '#')
        {
            leni = strlen(inputs[q]);
            listlens[q] = leni;

            for (int i = 0; i < leni; i++)
            {
                int a = i + 2;
                if (inputs[q][i] >= 97 && inputs[q][i] <= 122 || inputs[q][i] >= 65 && inputs[q][i] <= 90)
                {
                    // printf("%c/%d + %d =",inputs[q][i],inputs[q][i],ntrans);
                    sum = (int)inputs[q][i];
                    sum = sum + ntrans;
                    // printf("%d\n",sum);
                    if (inputs[q][i] >= 97 && inputs[q][i] <= 122)
                    {

                        if (sum > 122)
                        {
                            // printf("%d before =",sum);
                            sum = sum - 26;
                            // printf("%d after\n",sum);
                        }
                    }
                    else if (inputs[q][i] >= 65 && inputs[q][i] <= 90)
                    {
                        if (sum > 90)
                        {
                            // printf("%d before =",sum);
                            sum = sum - 26;
                            // printf("%d after\n",sum);
                        }
                    }

                    hasil[q][i] = (char)sum;
                    // printf("%d = %c\n",hasil[q][i],(char)sum);
                }
                else
                {
                    // printf("%d nothing new\n",hasil[q][i]);
                    hasil[q][i] = inputs[q][i];
                }
            }
            hasil[q][leni] = '\0';
        }
    }

    for (int i = 0; i < many; i++)
    {
        printf("%s", hasil[i]);
        printf("\n");
    }

    return 0;
}