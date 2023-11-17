#include <stdio.h>
#include <string.h>

struct idol
{
    char nama[101];
    double tinggi;
    int umur;
};

void swap_name(char *a, char *b)
{
    char temp_name[101];

    strcpy(temp_name, a);
    strcpy(a, b);
    strcpy(b, temp_name);
}

void swap_tinggi(double *a, double *b)
{
    double temp_tg = *a;
    *a = *b;
    *b = temp_tg;
}

void swap_umur(int *a, int *b)
{
    int temp_u = *a;
    *a = *b;
    *b = temp_u;
}

void swap_main(struct idol *a, struct idol *b)
{
    swap_name(&a->nama, &b->nama);
    swap_tinggi(&a->tinggi, &b->tinggi);
    swap_umur(&a->umur, &b->umur);
}
int main()
{
    struct idol idol_list[11];

    int how_many;
    scanf("%d", &how_many);
    for (int i = 0; i < how_many; i++)
    {
        scanf("%s", idol_list[i].nama);
        scanf("%lf", &idol_list[i].tinggi);
        scanf("%d", &idol_list[i].umur);
    }

    // printf("insertig done\n");

    int many_swap, a_swap, b_swap;

    scanf("%d", &many_swap);

    for (int i = 0; i < many_swap; i++)
    {
        // printf("insertig done\n");
        scanf("%d", &a_swap);
        scanf("%d", &b_swap);

        swap_main(&idol_list[a_swap - 1], &idol_list[b_swap - 1]);
    }

    for (int i = 0; i < how_many; i++)
    {
        printf("%s\n", idol_list[i].nama);
        printf("%.2f\n", idol_list[i].tinggi);
        printf("%d\n", idol_list[i].umur);
    }
}