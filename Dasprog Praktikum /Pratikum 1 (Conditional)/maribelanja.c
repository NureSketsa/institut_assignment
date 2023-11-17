#include <stdio.h>
#include <stdlib.h>

int discount(int hasil)
{
    double fin_hasil;

    if (hasil >= 25000 && hasil < 50000)
    {
        fin_hasil = hasil * 9 / 10;
        return fin_hasil;
    }

    else if (hasil >= 50000 && hasil < 100000)
    {
        fin_hasil = hasil * 8 / 10;
        return fin_hasil;
    }
    else if (hasil >= 100000 && hasil < 150000)
    {
        fin_hasil = hasil * 7 / 10;
        return fin_hasil;
    }
    else if (hasil >= 150000)
    {
        fin_hasil = hasil * 6 / 10;
        return fin_hasil;
    }
    else
    {
        return hasil;
    }
}

int main()
{
    int x, y, hasil, fin_hasil;
    scanf("%d %d", &x, &y);

    switch (x)
    {
    case 101:
        hasil = 20000 * y;
        break;
    case 102:
        hasil = 100000 * y;
        break;
    case 103:
        hasil = 45000 * y;
        break;
    case 104:
        hasil = 60000 * y;
        break;
    default:
        break;
    }

    printf("%d", discount(hasil));

    return 0;
}
