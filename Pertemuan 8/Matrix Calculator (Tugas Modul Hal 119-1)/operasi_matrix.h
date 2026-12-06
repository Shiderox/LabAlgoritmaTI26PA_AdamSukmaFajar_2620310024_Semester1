#pragma once   

int matrix_A [10][10];
int matrix_B [10][10];
int matrix_C [10][10];


void penjumlahan (short b, short k)
{
    for (short i = 0; i < b; i++)
    {
        for (short j = 0; j < k; j++)
        {
            matrix_C [i][j] = matrix_A [i][j] + matrix_B [i][j];
        }
    }
}


void pengurangan (short b, short k)
{
    for (short i = 0; i < b; i++)
    {
        for (short j = 0; j < k; j++)
        {
            matrix_C [i][j] = matrix_A [i][j] - matrix_B [i][j];
        }
    }
}


void perkalian (short b, short k, short K)
{
    for (short i = 0; i < b; i++)
    {
        for (short j = 0; j < K; j++)
        {
            int x = 0;
            for (short z = 0; z < k; z++)
            {
                x += matrix_A [i][z] * matrix_B [z][j];
            }

            matrix_C [i][j] = x;
        }
    }
}
