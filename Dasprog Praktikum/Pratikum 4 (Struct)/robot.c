#include <stdio.h>
#include <string.h>

struct robot
{
    int id;
    char nama[101];
    char status[101];
};

int main()
{
    struct robot robot_list[10000];
    int storage[10000];

    for (int i = 0; i < 10000; i++)
    {
        storage[i] = -1;
    }

    int how_many;
    int insertid;

    scanf("%d", &how_many);
    for (int i = 0; i < how_many; i++)
    {
        scanf("%d", &insertid);
        robot_list[insertid].id = insertid;
        storage[insertid] = 1;
        scanf("%s", robot_list[insertid].nama);
        scanf("%s", robot_list[insertid].status);
    }

    int many_swap, selected_rob;
    char option[101];

    scanf("%d", &many_swap);

    for (int i = 0; i < many_swap; i++)
    {
        // printf("insertig done\n");
        scanf("%s", option);
        scanf("%d", &selected_rob);

        if (strcmp("CEK", option) == 0)
        {
            if (storage[selected_rob] != -1)
            {
                printf("Robot %s berstatus %s\n", robot_list[selected_rob].nama, robot_list[selected_rob].status);
            }
            else
            {
                printf("Robot %d tidak ditemukan\n", selected_rob);
            }
        }
        else if (strcmp("PERBAIKI", option) == 0)
        {
            if (storage[selected_rob] != -1)
            {
                if (strcmp(robot_list[selected_rob].status, "Baik") == 0)
                {

                    printf("Robot %s dalam kondisi baik\n", robot_list[selected_rob].status);
                }
                else if (strcmp(robot_list[selected_rob].status, "Rusak") == 0)
                {
                    strcpy(robot_list[selected_rob].status, "Baik");
                    printf("Robot %s berhasil diperbaiki\n", robot_list[selected_rob].nama);
                }
                else if (strcmp(robot_list[selected_rob].status, "Tidak_Berfungsi") == 0)
                {
                    printf("Robot %s sudah tidak dapat diperbaiki\n", robot_list[selected_rob].nama);
                }
            }
            else
            {
                printf("Robot %d tidak ditemukan\n", selected_rob);
            }
        }
        else if (strcmp("BUANG", option) == 0)
        {
            if (storage[selected_rob] != -1)
            {
                if (strcmp(robot_list[selected_rob].status, "Baik") == 0)
                {

                    printf("Robot %s dalam kondisi baik\n", robot_list[selected_rob].nama);
                }
                else if (strcmp(robot_list[selected_rob].status, "Rusak") == 0)
                {
                    // strcmp(robot_list[selected_rob].status, "Baik");
                    printf("Robot %s masih dapat diperbaiki\n", robot_list[selected_rob].nama);
                }
                else if (strcmp(robot_list[selected_rob].status, "Tidak_Berfungsi") == 0)
                {
                    printf("Robot %s berhasil dibuangi\n", robot_list[selected_rob].nama);
                    storage[selected_rob] = -1;
                }
            }
            else
            {
                printf("Robot %d tidak ditemukan\n", selected_rob);
            }
        }
    }

    int c_baik = 0, c_rusak = 0, c_tb = 0;
    for (int i = 0; i < 10000; i++)
    {
        if (storage[i] != -1)
        {
            // printf("%d ", robot_list[i].id);
            // printf("%s ", robot_list[i].nama);
            // printf("%s\n", robot_list[i].status);

            if (strcmp(robot_list[i].status, "Baik") == 0)
            {

                c_baik++;
            }
            else if (strcmp(robot_list[i].status, "Rusak") == 0)
            {
                c_rusak++;
            }
            else if (strcmp(robot_list[i].status, "Tidak_Berfungsi") == 0)
            {
                c_tb++;
            }
        }
    }

    printf("Baik: %d\n", c_baik);
    printf("Rusak: %d\n", c_rusak);
    printf("Tidak_Berfungsi: %d\n", c_tb);
    return 0;
}