//Write a C# program that counts and prints the number of vowels and consonants in a given string (take user input).

class Progaram
{
    static void Main(string[] args)
    {

        //Assignment 3
        string name;
        Console.WriteLine("Enter a string :");
        name = Console.ReadLine();
        Console.WriteLine($"You Enter : {name}");

        name = name.ToLower();

        int numVou = 0;
        int numCons = 0;

        foreach (char c in name)
        {
            if (char.IsLetter(c))
            {
                if ("aeiou".Contains(c))
                {
                    numVou++;
                }
                else
                {
                    numCons++;
                }
            }
        }

        Console.WriteLine($"There are {numVou} Vowels and {numCons} Consonants");
    }
}

