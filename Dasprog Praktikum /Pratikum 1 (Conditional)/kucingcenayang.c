#include <stdio.h>
#include <stdlib.h>

char is_kabisat(int x)
{
    if (x % 4 == 0)
    {
        if (x % 100 == 0)
        {
            if (x % 400 == 0)
            {
                return 'y';
            }
            else
            {
                return 'n';
            }
        }
        else
        {

            return 'y';
        }
    }

    else
    {
        return 'n';
    }
}

int quo(int x, int y)
{
    // 7 2
    int sub, hasil;
    sub = x % y;
    hasil = (x - sub) / y;
    return hasil;
}

int main()
{
    int x, y, z;
    char m;
    int what_day, addons, kabit;
    scanf("%d %d %d", &x, &y, &z);

    // if (is_kabisat(z)=='y')
    // {
    //     kabit=1;
    // }else
    // {
    //     kabit ==0;
    // }

    switch (y)
    {
    case 1:
        printf("Tanggal : %i Januari %i \n", x, z);
        addons = x;
        break;
    case 2:
        printf("Tanggal : %i Februari %i\n", x, z);
        addons = x + 31;
        break;
    case 3:
        printf("Tanggal : %i Maret %i\n", x, z);
        addons = x + 59 + kabit;
        break;
    case 4:
        printf("Tanggal : %i April %i\n", x, z);
        addons = x + 90 + kabit;
        break;
    case 5:
        printf("Tanggal : %i Mei %i\n", x, z);
        addons = x + 120 + kabit;
        break;
    case 6:
        printf("Tanggal : %i Juni %i\n", x, z);
        addons = x + 151 + kabit;
        break;
    case 7:
        printf("Tanggal : %i Juli %i\n", x, z);
        addons = x + 181 + kabit;
        break;
    case 8:
        printf("Tanggal : %i Agustus %i\n", x, z);
        addons = x + 212 + kabit;
        break;
    case 9:
        printf("Tanggal : %i September %i\n", x, z);
        addons = x + 243 + kabit;
        break;
    case 10:
        printf("Tanggal : %i Oktober %i\n", x, z);
        addons = x + 273 + kabit;
        break;
    case 11:
        printf("Tanggal : %i November %i\n", x, z);
        addons = x + 304 + kabit;
        break;
    case 12:
        printf("Tanggal : %i Desember %i\n", x, z);
        addons = x + 334 + kabit;
        break;
    default:
        break;
    }

    // x day y month z year

    int as = (14 - y) / 12;

    int yes = z - as;

    int mot = y + 12 * as - 2;

    int hari = (x + (31 * mot) / 12 + yes + yes / 4 - yes / 100 + yes / 400) % 7;

    if (hari == 0)
    {
        printf("Hari : Minggu\n");
    }
    else if (hari == 1)
    {
        printf("Hari : Senin\n");
    }
    else if (hari == 2)
    {
        printf("Hari : Selasa\n");
    }
    else if (hari == 3)
    {
        printf("Hari : Rabu\n");
    }
    else if (hari == 4)
    {
        printf("Hari : Kamis\n");
    }
    else if (hari == 5)
    {
        printf("Hari : Jumat\n");
    }
    else if (hari == 6)
    {
        printf("Hari : Sabtu\n");
    }

    return 0;
}