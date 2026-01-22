//Take 5 string inputs from the user. If a word contains the letter 'a' or 'A', skip printing it using continue. Otherwise, print the word.

using System;
class Program
{
    static void Main(string[] args)
    {

        string text ;
        for(int n = 0;n <5;n++)
        {
            Console.Write($"Enter the string word[{n+1}]:");
            text = Console.ReadLine();

            if (text.Contains('a') || text.Contains('A'))
            {
                continue;
            }
            else
            {
                Console.WriteLine(text);
            }
            
        }    
        
    }
}