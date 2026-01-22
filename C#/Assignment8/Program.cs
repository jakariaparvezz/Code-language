//Write a C# program that keeps taking integer inputs from the user until a negative number is entered. Use a while loop. When a negative number is found, stop taking inputs using break.

using System;
class Program
{
    static void Main(string[] args)
    {
        int num;

        Console.WriteLine("Enter integer numbers (enter a negative number to stop):");

        while (true)
        {
            num = int.Parse(Console.ReadLine());

            if (num < 0)
            {
                Console.WriteLine($"You entered a negative number: {num}");
                break;
            }
            else
            {
                Console.WriteLine($"You entered a positive number: {num}");
            }
        }
    }
}
