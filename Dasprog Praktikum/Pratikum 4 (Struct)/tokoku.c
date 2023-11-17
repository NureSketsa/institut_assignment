#include <stdio.h>

struct produk
{
    int id;
    char merek[11];
    int harga;
    int stok;
};

int main()
{
    struct produk prod_list[1000] = {0};
    int available_prod[1000] = {0};
    int i = 0;
    char option;

    int x_time, n_time;
    int insertid;
    scanf("%d", &x_time);
    for (int i = 0; i < x_time; i++)
    {
        scanf("%d", &insertid);
        prod_list[insertid].id = insertid;

        scanf("%s", &prod_list[insertid].merek);
        scanf("%d", &prod_list[insertid].harga);
        scanf("%d", &prod_list[insertid].stok);
        available_prod[insertid] = 1;
    }

    int storage = i;

    scanf("%d", &n_time);

    int selected_prod, n_option, how_many;
    int the_selected;

    for (int i = 0; i < n_time; i++)
    {
        scanf("%d", &n_option);

        if (n_option == 1)
        {
            for (int j = 0; j < 1000; j++)
            {
                if (available_prod[j] == 1)
                {
                    printf("%d - ", prod_list[j].id);
                    printf("%s - ", prod_list[j].merek);
                    printf("%d - ", prod_list[j].harga);
                    printf("%d\n", prod_list[j].stok);
                }
            }
        }
        else
        {
            scanf("%d", &selected_prod);
            scanf("%d", &how_many);

            if (n_option == 2)
            {
                if (prod_list[selected_prod].stok > how_many)
                {
                    printf("Produk %s seharga %d berhasil dibeli.\n", prod_list[selected_prod].merek, (prod_list[selected_prod].harga * how_many));
                    prod_list[selected_prod].stok = prod_list[selected_prod].stok - how_many;
                }
                else
                {
                    printf("Stok produk %s tidak mencukupi untuk jumlah yang diminta.\n", prod_list[selected_prod].merek);
                }
            }
            else if (n_option == 3)
            {
                printf("Stok produk %s berhasil ditambahkan menjadi %d.\n", prod_list[selected_prod].merek, (prod_list[selected_prod].stok + how_many));
                prod_list[selected_prod].stok = prod_list[selected_prod].stok + how_many;
            }
        }
    }

    return 0;
}
