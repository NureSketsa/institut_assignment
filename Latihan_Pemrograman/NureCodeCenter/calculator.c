#include <stdio.h>
#include <stdlib.h>

int calculator(int x, int y ,char z)
{
    int hasil;
    if (z=='+')
    {
        hasil = x+y;
        return hasil;
    } else if (z=='-')
    {
        hasil = x-y;
        return hasil;
    }  else if (z=='/')
    {
        hasil= x/y;
        return hasil;
    }   else if (z=='*')
    {
        hasil=x*y;
        return hasil;
    }else if (z=='%')
    {
        hasil=x%y;
        return hasil;
    }  {
        printf("invalid");
    }
    
    return 0 ;
}

int main() 
{
    int x,y;
    char z;
    scanf("%d %c %d",&x,&z,&y);
    printf("%d%c%d=%d",x,z,y,calculator(x,y,z)); 
    return 0;
} 