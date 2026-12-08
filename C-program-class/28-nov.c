#include <stdio.h>
#include <string.h>

int main()
{
     int row = 5 ,col=5;
     int mat[row][col];
     int key = 5;
     int found =0;
     for (int i = 0; i < row; i++)
     {
        for (int j = 0; j < col; j++)
        {
            if (mat[i][j]==key)
            {found=1; break;}
        }
     }
     


     return 0;
}