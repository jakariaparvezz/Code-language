//Create a class Car with fields brand and year, and a method DisplayInfo() that prints both values. Create two car objects and call the method for both.

using System;

class Car
{

    string brand;
    int year;

    void DisplayInfo()
    {
        Console.WriteLine("The Brand name of this car: " + brand);
        Console.WriteLine("The Car Brand From: " + year);
    }

    static void Main(string[] args)
    {

        Car car1 = new Car();
        Car car2 = new Car();

        car1.brand = "Mercedes-Benz";
        car1.year = 1886;

        car2.brand = "Lamborghini";
        car2.year = 1963;

        car1.DisplayInfo();
        car2.DisplayInfo();
    }

}
