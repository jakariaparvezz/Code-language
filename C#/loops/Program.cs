using System;

class Loops
{
    static void Main()
    {
        
        Console.WriteLine("Enter Value of N:");
        int n = int.Parse(Console.ReadLine());


        Console.WriteLine("Starting For loops");
        for (int i = 1; i <= n; i++)
        {
            if (i % 3 == 0)
            {
                Console.WriteLine($"{i} is Divided by 3");
            }
        }



        Console.WriteLine("while loops");

        int k = 1;
        while (k <= n)
        {
            if (k % 3 == 0)
            {
                Console.WriteLine($"{k} is Divided by 3");
            }

            k++;
        }


        Console.WriteLine("Do..While loops");
        int j = 1;
        do{
            if (j % 3 == 0)
            {
                Console.WriteLine($"{j} is Divided by 3");
            }
            j++;
        } while (j <= n);



    }
}