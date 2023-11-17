#include <stdio.h>

struct mhs
{
    int no_absen;
    int nama[21];
    char nilai;
};

int main()
{
    struct mhs list_mhs[31] = {0};

    int x_time;
    scanf("%d", &x_time);

    for (int i = 0; i < x_time; i++)
    {
        scanf("%d", &list_mhs[i].no_absen);
        scanf("%s", list_mhs[i].nama);
        scanf(" %c", &list_mhs[i].nilai);
    }

    int search_nilai, nofound = 1;
    scanf(" %c", &search_nilai);

    for (int i = 0; i < x_time; i++)
    {
        if (list_mhs[i].nilai == search_nilai)
        {
            printf("%d ", list_mhs[i].no_absen);
            printf("%s\n", list_mhs[i].nama);
            nofound = 0;
        }
    }

    if (nofound == 1)
    {
        printf("Nilai tersebut tidak ditemukan!");
    }

    return 0;
}