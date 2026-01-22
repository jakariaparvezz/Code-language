using System;

public abstract class Car
{
    public abstract void sound();
}

class Bike : Car
{
    public override  void sound()
    {
        Console.WriteLine("bike sound like pip pip..");
    }
}

class Program
{
    public static void Main()
    {
        Bike bk = new Bike();
        bk.sound();
    }
}