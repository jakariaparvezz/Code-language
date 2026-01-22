//Write a C# program that takes a string input from the user and prints its length. Also convert it to uppercase and lowercase

class Progaram
{
    static void Main(string[] args)
    {

        //Assignment 1

        //String Input
        string name;
        Console.WriteLine("Enter a string :");
        name = Console.ReadLine();
        Console.WriteLine($"You Enter : {name}");

        //Length,Upper,Lower Case
        int length = name.Length;
        Console.WriteLine($"The Length of string is {length}, Uppercase of string ->{name.ToUpper()} and  Lowercase of string ->{name.ToLower()}");
    }
}