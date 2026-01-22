//Write a program that takes two 2×3 matrices as input and prints their sum matrix.
using System;
class Progaram
{
     static void Main(string[] args)
    {
        int[,] arr1 = new int[2, 3];
        int[,] arr2 = new int[2, 3];
        int[,] sum = new int[2, 3];

        for (int k = 0; k < 2; k++)
        {
            for (int i = 0; i < 2; i++)
            {
                for (int j = 0; j < 3; j++)
                {
                    if (k == 0)
                    {
                        Console.WriteLine($"Enter the value of A[{i}][{j}]");
                        arr1[i, j] = int.Parse(Console.ReadLine());
                    }
                    else if (k == 1)
                    {
                        Console.WriteLine($"Enter the value of B[{i}][{j}]");
                        arr2[i, j] = int.Parse(Console.ReadLine());
                    }
                }
            }
        }
        for (int i = 0; i < 2; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                sum[i, j] = arr1[i, j] + arr2[i, j];
                Console.WriteLine($"The sum metrix: sum[{i},{j}] = {sum[i, j]} ");

            }
        }        
    }
}