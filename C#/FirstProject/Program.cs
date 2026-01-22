using System;

namespace HelloWorld
{
  class Program
  {
    static void Main(string[] args)
    {
      Console.WriteLine("Enter The Traffic Light Color! (Red/Yellow/Green)");
      string light = Console.ReadLine();

      Console.WriteLine("Do You Want Go Bank? (Yes/No)");
      string isBank = Console.ReadLine();

      if (light == "Red")
      {
        Console.WriteLine("You Have To Stop!");
      }

      if (light == "Yellow")
      {
        Console.WriteLine("You Have To Slow Down!");
      }

      if (light == "Green")
      {
            Console.WriteLine("You Can Go!");
            if (isBank == "Yes")
            {
              Console.WriteLine("You Have To Turn Left!");
            }
            else {
              Console.WriteLine("Turn Right!");
            }
      }


    }
  }
}