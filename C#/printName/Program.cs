using System;

class FullName
{
    static void Main(string[] args)
    {
        /*
        Console.WriteLine("Enter Your First Name:");
        string fName = Console.ReadLine();

        Console.WriteLine("Enter Your Last Name:");
        string lName = Console.ReadLine();

        Console.WriteLine($"Your Full Name {fName} {lName} !");
        */

        //Variable diclaer
        int a = 50;
        int b = 8;

        //Calculater
        int sum = a + b;
        int sab = a - b;
        int multi = a * b;
        float div = (float)a / b;

        //Console
        Console.WriteLine($"Sumetion of A and B: {sum}");
        Console.WriteLine($"Subtrection of A and B: {sab}");
        Console.WriteLine($"Multiplication of A and B: {multi}");
        Console.WriteLine($"Divition of A and B: {div}");



        Console.WriteLine("\n");


        //Type Custing
        char newSum = (char)sum;
        double newSab = (double)sab;
        float newMulti = (float)multi;
        int newDiv = (int)div;

        //New Console
        Console.WriteLine($"New Sumetion of A and B: {newSum}");
        Console.WriteLine($"New Subtrection of A and B: {newSab}");
        Console.WriteLine($"New Multiplication of A and B: {newMulti}");
        Console.WriteLine($"New Divition of A and B: {newDiv}");


    }
}