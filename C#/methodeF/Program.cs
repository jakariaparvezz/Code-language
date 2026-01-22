using System;

/*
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
*/
class Student
{
    int id;
    string name;
    int[] marks = new int[5];

    float Avg;
    void CalculateAverage()
    {
        int sum = 0;
        for (int i = 0; i < 5; i++)
        {
            sum = sum + marks[i];
        }
        Avg =(float) sum / 5;
    }

    void DisplayInfo()
    {
        Console.WriteLine($"The student name is: {name}, Student id: {id}, Avarage marks of sdtudent: {Avg}");
        
    }

    static void Main(string[] args)
    {
        Student student1 = new Student();
        student1.name = "Lizan";
        student1.id = 2;
        student1.marks = [98, 85, 89, 90, 84];

        student1.CalculateAverage();
        student1.DisplayInfo();

        Student student2 = new Student();
        student2.name = "Parosh";
        student2.id = 5;
        student2.marks = [90, 83, 89, 78, 94];

        student2.CalculateAverage();
        student2.DisplayInfo();

        Student student3 = new Student();
        student3.name = "Jakaria";
        student3.id = 8;
        student3.marks = [88, 79, 82, 81, 84];

        student3.CalculateAverage();
        student3.DisplayInfo();

        Student highAvg = student1;

        if (student1.Avg < student2.Avg)
        {
            highAvg = student2;
        }
        else if (student1.Avg < student3.Avg)
        {
            highAvg = student3;
        }

        Console.WriteLine($"The Highst Avarage Markes from {highAvg.name}");


    }

}
