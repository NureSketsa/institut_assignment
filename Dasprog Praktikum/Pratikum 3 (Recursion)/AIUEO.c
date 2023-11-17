#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

char bl_aiueo_char(char input_char)
{
    if (input_char == 'a' || input_char == 'i' || input_char == 'u' || input_char == 'e' || input_char == 'o')
    {
        return 'y';
    }
    else if (input_char == 'A' || input_char == 'I' || input_char == 'U' || input_char == 'E' || input_char == 'O')
    {
        return 'y';
    }
    else
    {
        return 'n';
    }
}

char bl_aiueo_str(char input_str[], int lens)
{
    for (int i = 0; i < lens; i++)
    {
        if (bl_aiueo_char(input_str[i]) != 'y')
        {
            return 'n';
        }
    }
    return 'y';
}

void rf_adder(char input_str[], int lens, int indexpos, int carry)
{
    if (input_str[0] == '\0')
    {
        return;
    }
    else
    {
        if (bl_aiueo_char(input_str[0]) == 'y')
        {
            input_str[0]++;
            rf_adder(input_str + 1, lens, indexpos + 1, 1);
        }
        else
        {
            input_str[0]++;
            if (input_str[0] == '{')
            {
                input_str[0] = input_str[0] - 26;
            }
            else if (input_str[0] == '[')
            {

                input_str[0] = input_str[0] - 26;
            }
        }
    }
}

void f_main_aiueo(char input_str[], int lens)
{
    // printf("%s\n", input_str);
    if (bl_aiueo_str(input_str, lens) == 'y')
    {
        // printf("done\n");
        printf("%s\n", input_str);
    }
    else
    {
        rf_adder(input_str, lens, 0, 1);
        f_main_aiueo(input_str, lens);
    }
}

int main()
{
    char input_str[11];
    scanf("%s", input_str);
    int lensa = strlen(input_str);
    f_main_aiueo(input_str, lensa);
    return 0;
}