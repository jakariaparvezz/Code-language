using System;

class Progaram
{
    static void Main(string[] args)
    {

        //Assignment 1

       /* //String Input
       string name;
        Console.WriteLine("Enter a string :");
        name = Console.ReadLine();
        Console.WriteLine($"You Enter : {name}");

        //Length,Upper,Lower Case
        int length = name.Length;
        Console.WriteLine($"The Length of string is {length}, Uppercase of string ->{name.ToUpper()} and Lowercase of string ->{name.ToLower()}");*/

        //Assignment 3

        /*name = name.ToLower();

        int numVou = 0;
        int numCons = 0;

        for (int i = 0; i <  length; i++)
        {
            
                if (name[i] == 'a' || name[i] == 'e' || name[i] == 'i' || name[i] == 'o' || name[i] == 'u')
                {
                    numVou++;
                }
                else
                {
                    numCons++;
                }
            
        }


        foreach (char c in name)
        {
            if (char.IsLetter(c))
            {
                if (c == 'a' ||c == 'e' ||c == 'i' ||c == 'o' ||c == 'u')
                {
                    numVou++;
                }
                else
                {
                    numCons++;
                }
            }
        }

        Console.WriteLine($"There are {numVou} Vowels and {numCons} Consonants");*/


        //Assignment 4
        /*
        int[,] arr1 = new int[2, 3];
        int[,] arr2 = new int[2, 3];
        int[,] sum = new int[2, 3];

        for(int k = 0; k<2 ; k++){
        
            for (int i = 0; i < 2; i++)
            {
                for (int j = 0; j < 3; j++)
                {
                    if(k == 0){
                        Console.WriteLine($"Enter the value of A[{i}][{j}]");
                        arr1[i, j] = int.Parse(Console.ReadLine());                    
                    }
                    else if(k == 1){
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
                    sum[i,j] = arr1[i,j] + arr2[i,j];
                    Console.WriteLine($"")
                    
                }
            }

        */

        //Assignment 5
        /*string a = "jakaria@gmail.com";
        int pos = a.IndexOf('@');
        string subsString = a.Substring(pos+1);
        Console.WriteLine(subsString);*/

        //
    }
}