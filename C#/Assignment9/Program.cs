//Write a program that prints numbers from 1 to 20, but skips all multiples of 3 using continue.

using System;

class Progaram
{
    static void Main(string[] args)
    {
        for(int i = 1; i<=20; i++)
        {
            if (i % 3 == 0)
            {
                continue;
            }
            else
            {
                Console.WriteLine(i);
            }
        }
    }
}