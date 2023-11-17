#include <stdio.h>

int main()
{
  int baris, kolom;
  int num;
  int rotasi;
  int matriks[101][101];

  scanf("%d %d %d", &baris, &kolom, &rotasi);

  rotasi = rotasi % 4;
  // printf("jadi kita %d baris, dan %d kolom\n",baris,kolom);

  for (int i = 0; i < baris; i++)
  {
    // printf("%d",i);
    for (int j = 0; j < kolom; j++)
    {
      // printf("%d",j);
      scanf("%d", &num);
      matriks[i][j] = num;
    }
  }

  if (rotasi == 0)
  {
    for (int i = 0; i < baris; i++)
    {
      for (int j = 0; j < kolom; j++)
      {
        // printf("%d",i);
        printf("%d ", matriks[i][j]);
      }
      printf("\n");
    }
  }
  else if (rotasi == 1 || rotasi == -3)
  {
    // baris 3 klom 2
    for (int i = 0; i < kolom; i++)
    {
      for (int j = baris - 1; j >= 0; j--)
      {
        printf("%d ", matriks[j][i]);
      }
      printf("\n");
    }
  }
  else if (rotasi == 2 || rotasi == -2)
  {
    // baris 3 klom 2
    for (int i = baris - 1; i >= 0; i--)
    {
      for (int j = kolom - 1; j >= 0; j--)
      {
        // printf("%d",i);
        printf("%d ", matriks[i][j]);
      }
      printf("\n");
    }
  }
  else if (rotasi == 3 || rotasi == -1)
  {
    // baris 3 klom 2
    for (int i = kolom - 1; i >= 0; i--)
    {
      for (int j = 0; j < baris; j++)
      {
        printf("%d ", matriks[j][i]);
      }
      printf("\n");
    }
  }

  return 0;
}
