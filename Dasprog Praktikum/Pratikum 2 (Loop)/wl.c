#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

int main()
{
    int x, y;

    scanf("%d %d", &x, &y);

    char map[101][101] = {};
    char map_fin[101][101] = {};

    for (int i = 0; i < y; i++)
    {
        printf("|");
        for (int j = 0; j < x; j++)
        {
            map_fin[j][i] = ' ';
            map[j][i] = ' ';
            printf("%c", map[j][i]);
            printf("|");
        }
        printf("\n");
    }

    int xkoor, ykoor;
    char color;
    int time;

    scanf("%d", &time);
    for (int i = 0; i < time; i++)
    {

        for (int i = 0; i < y; i++)
        {
            // printf("|");
            for (int j = 0; j < x; j++)
            {
                map[j][i] = ' ';
            }
        }

        scanf("%d %d %c", &xkoor, &ykoor, &color);

        if (color == 'R')
        {
            printf("================================================== red team go =======================================\n");

            map[xkoor - 2][ykoor - 3] = 'R';
            map[xkoor - 1][ykoor - 3] = 'R';

            map[xkoor - 2][ykoor - 2] = 'R';
            map[xkoor][ykoor - 2] = 'R';
            map[xkoor + 2][ykoor - 2] = 'R';
            map[xkoor + 3][ykoor - 2] = 'R';

            map[xkoor - 1][ykoor - 1] = 'R';
            map[xkoor + 1][ykoor - 1] = 'R';
            map[xkoor + 3][ykoor - 1] = 'R';

            map[xkoor - 1][ykoor - 1] = 'R';
            map[xkoor + 1][ykoor + 1] = 'R';
            map[xkoor + 3][ykoor - 1] = 'R';

            map[xkoor - 2][ykoor] = 'R';
            map[xkoor][ykoor] = 'R';
            map[xkoor + 2][ykoor] = 'R';

            map[xkoor - 3][ykoor + 1] = 'R';
            map[xkoor - 1][ykoor + 1] = 'R';
            map[xkoor + 1][ykoor + 1] = 'R';

            map[xkoor - 3][ykoor + 2] = 'R';
            map[xkoor - 2][ykoor + 2] = 'R';
            map[xkoor][ykoor + 2] = 'R';
            map[xkoor + 2][ykoor + 2] = 'R';

            map[xkoor + 1][ykoor + 3] = 'R';
            map[xkoor + 2][ykoor + 3] = 'R';
        }
        else if (color == 'B')
        {
            printf("================================================== blue team go =======================================\n");
            // map[xkoor][ykoor]= 'B';

            map[xkoor - 2][ykoor - 3] = 'B';
            map[xkoor - 1][ykoor - 3] = 'B';
            map[xkoor + 1][ykoor - 3] = 'B';
            map[xkoor + 2][ykoor - 3] = 'B';

            map[xkoor - 3][ykoor - 2] = 'B';
            map[xkoor - 2][ykoor - 2] = 'B';
            map[xkoor + 2][ykoor - 2] = 'B';
            map[xkoor + 3][ykoor - 2] = 'B';

            map[xkoor - 3][ykoor - 1] = 'B';
            map[xkoor - 1][ykoor - 1] = 'B';
            map[xkoor][ykoor - 1] = 'B';
            map[xkoor + 1][ykoor - 1] = 'B';
            map[xkoor + 3][ykoor - 1] = 'B';

            map[xkoor - 1][ykoor] = 'B';
            map[xkoor + 1][ykoor] = 'B';

            map[xkoor - 3][ykoor + 1] = 'B';
            map[xkoor - 1][ykoor + 1] = 'B';
            map[xkoor][ykoor + 1] = 'B';
            map[xkoor + 1][ykoor + 1] = 'B';
            map[xkoor + 3][ykoor + 1] = 'B';

            map[xkoor - 3][ykoor + 2] = 'B';
            map[xkoor - 2][ykoor + 2] = 'B';
            map[xkoor + 2][ykoor + 2] = 'B';
            map[xkoor + 3][ykoor + 2] = 'B';

            map[xkoor - 2][ykoor + 3] = 'B';
            map[xkoor - 1][ykoor + 3] = 'B';
            map[xkoor + 1][ykoor + 3] = 'B';
            map[xkoor + 2][ykoor + 3] = 'B';
        }
        else if (color == 'G')
        {
            printf("================================================== green team go =======================================\n");

            map[xkoor][ykoor - 3] = 'G';

            map[xkoor - 2][ykoor - 2] = 'G';
            map[xkoor - 1][ykoor - 2] = 'G';
            map[xkoor + 1][ykoor - 2] = 'G';
            map[xkoor + 2][ykoor - 2] = 'G';

            map[xkoor - 2][ykoor - 1] = 'G';
            map[xkoor + 2][ykoor - 1] = 'G';

            map[xkoor - 3][ykoor] = 'G';
            map[xkoor][ykoor] = 'G';
            map[xkoor + 3][ykoor] = 'G';

            map[xkoor][ykoor + 3] = 'G';

            map[xkoor - 2][ykoor + 2] = 'G';
            map[xkoor - 1][ykoor + 2] = 'G';
            map[xkoor + 1][ykoor + 2] = 'G';
            map[xkoor + 2][ykoor + 2] = 'G';

            map[xkoor - 2][ykoor + 1] = 'G';
            map[xkoor + 2][ykoor + 1] = 'G';
        }

        for (int i = 0; i < y; i++)
        {
            printf("|");
            for (int j = 0; j < x; j++)
            {
                printf("%c", map[j][i]);
                printf("|");
            }
            printf("\n");
        }
        printf("================================================== round %d =======================================\n", i);

        for (int i = 0; i < y; i++)
        {
            for (int j = 0; j < x; j++)
            {

                if (map_fin[j][i] == map[j][i])
                {
                    map_fin[j][i] = map[j][i];
                }
                else if (map_fin[j][i] != map[j][i])
                {
                    if (map_fin[j][i] == ' ' && map[j][i] != ' ')
                    {
                        map_fin[j][i] = map[j][i];
                    }
                    else if (map_fin[j][i] != ' ' && map[j][i] == ' ')
                    {
                        // primary and primary
                    }
                    else if (map_fin[j][i] == 'R' && map[j][i] == 'B')
                    {
                        map_fin[j][i] = 'M';
                    }
                    else if (map_fin[j][i] == 'B' && map[j][i] == 'R')
                    {
                        map_fin[j][i] = 'M';
                    }
                    else if (map_fin[j][i] == 'R' && map[j][i] == 'G')
                    {
                        map_fin[j][i] = 'Y';
                    }
                    else if (map_fin[j][i] == 'G' && map[j][i] == 'R')
                    {
                        map_fin[j][i] = 'Y';
                    }

                    else if (map_fin[j][i] == 'B' && map[j][i] == 'G')
                    {
                        map_fin[j][i] = 'C';
                    }
                    else if (map_fin[j][i] == 'G' && map[j][i] == 'B')
                    {
                        map_fin[j][i] = 'C';
                    }

                    // secondary and primary penyusun
                    else if (map_fin[j][i] == 'M' && map[j][i] == 'R')
                    {
                        map_fin[j][i] = 'R';
                    }
                    else if (map_fin[j][i] == 'R' && map[j][i] == 'M')
                    {
                        map_fin[j][i] = 'R';
                    }

                    else if (map_fin[j][i] == 'R' && map[j][i] == 'Y')
                    {
                        map_fin[j][i] = 'R';
                    }
                    else if (map_fin[j][i] == 'Y' && map[j][i] == 'R')
                    {
                        map_fin[j][i] = 'R';
                    }

                    else if (map_fin[j][i] == 'Y' && map[j][i] == 'G')
                    {
                        map_fin[j][i] = 'G';
                    }
                    else if (map_fin[j][i] == 'G' && map[j][i] == 'Y')
                    {
                        map_fin[j][i] = 'G';
                    }

                    else if (map_fin[j][i] == 'C' && map[j][i] == 'G')
                    {
                        map_fin[j][i] = 'G';
                    }
                    else if (map_fin[j][i] == 'G' && map[j][i] == 'C')
                    {
                        map_fin[j][i] = 'G';
                    }

                    else if (map_fin[j][i] == 'B' && map[j][i] == 'M')
                    {
                        map_fin[j][i] = 'B';
                    }
                    else if (map_fin[j][i] == 'M' && map[j][i] == 'B')
                    {
                        map_fin[j][i] = 'B';
                    }

                    else if (map_fin[j][i] == 'C' && map[j][i] == 'B')
                    {
                        map_fin[j][i] = 'B';
                    }
                    else if (map_fin[j][i] == 'B' && map[j][i] == 'C')
                    {
                        map_fin[j][i] = 'B';
                    }
                    // secondary and others primary
                    else if (map_fin[j][i] == 'M' && map[j][i] == 'G')
                    {
                        map_fin[j][i] = 'W';
                    }
                    else if (map_fin[j][i] == 'G' && map[j][i] == 'M')
                    {
                        map_fin[j][i] = 'W';
                    }

                    else if (map_fin[j][i] == 'R' && map[j][i] == 'C')
                    {
                        map_fin[j][i] = 'W';
                    }
                    else if (map_fin[j][i] == 'C' && map[j][i] == 'R')
                    {
                        map_fin[j][i] = 'W';
                    }

                    else if (map_fin[j][i] == 'Y' && map[j][i] == 'B')
                    {
                        map_fin[j][i] = 'W';
                    }
                    else if (map_fin[j][i] == 'B' && map[j][i] == 'Y')
                    {
                        map_fin[j][i] = 'W';
                    }
                }
            }
        }

        for (int i = 0; i < y; i++)
        {
            printf("|");
            for (int j = 0; j < x; j++)
            {
                printf("%c", map_fin[j][i]);
                printf("|");
            }
            printf("\n");
        }
    }

    printf("================================================== end =======================================\n");

    for (int i = 0; i < y; i++)
    {
        printf("|");
        for (int j = 0; j < x; j++)
        {
            printf("%c", map_fin[j][i]);
            printf("|");
        }
        printf("\n");
    }

    return 0;
}