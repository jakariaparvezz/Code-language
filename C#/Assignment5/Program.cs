/*Write a program that extracts the domain name from an email address.
Example:
Input → student@uttarauniversity.edu.bd
Output → uttarauniversity.edu.bd */

using System;

class Progaram
{
    static void Main(string[] args)
    {
        //Assignment 5
        Console.Write("Enter a Email address:");
        string a = Console.ReadLine();

        int pos = a.IndexOf('@');
        string subString = a.Substring(pos+1);
        Console.WriteLine($"The domain name of your Email : {subString}");
    }
}