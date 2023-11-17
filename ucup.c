#include <stdio.h>
#include <stdlib.h>

int score(int x)
{
    if (x >= 1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int main()
{

    int x2, y2;
    int x3, y3;
    int x1, y1;

    scanf(" %d %d", &x1, &y1);
    scanf(" %d %d", &x2, &y2);
    scanf(" %d %d", &x3, &y3);

    int xchar = 0;
    int ychar = 0;
    int num;

    int prevx;
    int prevy;

    int first_poin = 0;
    int second_poin = 0;
    int third_poin = 0;

    char c;

    for (int i = 0; i < 4; i++)
    {

        // printf("-----------------------new loop--------------------------\n");
        // your previous place
        prevx = xchar;
        prevy = ychar;
        // printf("your prev spot(%i,%i)\n",xchar,ychar);
        scanf(" %c %d", &c, &num);

        if (c == 'U')
        {
            ychar = ychar + num;
        }
        else if (c == 'D')
        {
            ychar = ychar - num;
        }
        else if (c == 'L')
        {
            xchar = xchar - num;
        }
        else if (c == 'R')
        {
            xchar = xchar + num;
        }

        // printf("your spot now(%i,%i)\n",xchar,ychar);

        // if (prevx ==x1 || prevx==x2 || prevx==x3){
        //         // printf("checking your y\n");
        //         // printf("your prev spot is %d and you new spot is %d \n",prevy,ychar);
        // }

        if (prevx == x1)
        {
            // printf("we got on first spot\n");
            if (prevy <= y1 && y1 <= ychar)
            {
                first_poin++;
            }
            else if (prevy >= y1 && y1 >= ychar)
            {
                first_poin++;
            }
        }

        if (prevx == x2)
        {
            // printf("we got on second spot\n");
            if (prevy <= y2 && y2 <= ychar)
            {
                second_poin++;
            }
            else if (prevy >= y2 && y2 >= ychar)
            {
                second_poin++;
            }
        }

        if (prevx == x3)
        {
            // printf("we got on third spot\n");
            if (prevy <= y3 && y3 <= ychar)
            {
                third_poin++;
            }
            else if (prevy >= y3 && y3 >= ychar)
            {
                third_poin++;
            }
        }

        // if (prevy==y1 || prevy==y2 || prevy==y3){
        //     // printf("checking your x\n");
        //     // printf("your prev spot is %d and you new spot is %d \n",prevx,xchar);
        //     }

        if (prevy == y1)
        {
            // printf("we got on first spot\n");
            if (prevx <= x1 && x1 <= xchar)
            {
                first_poin++;
            }
            else if (prevx >= x1 && x1 >= xchar)
            {
                first_poin++;
            }
        }

        if (prevy == y2)
        {
            // printf("we got on second spot\n");
            if (prevx <= x2 && x2 <= xchar)
            {
                second_poin++;
            }
            else if (prevx >= x2 && x2 >= xchar)
            {
                second_poin++;
            }
        }

        if (prevy == y3)
        {
            // printf("we got on third spot\n");
            if (prevx <= x3 && x3 <= xchar)
            {
                third_poin++;
            }
            else if (prevx >= x3 && x3 >= xchar)
            {
                third_poin++;
            }
        }

        // printf("your point is now %d\n",counter);
    }

    int final_score = score(first_poin) + score(second_poin) + score(third_poin);

    if (final_score > 0)
    {
        printf("%i", final_score);
    }
    else
    {
        printf("Kamu masih ada di hati");
    }

    return 0;
}
