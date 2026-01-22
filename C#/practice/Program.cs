using System;

public class Point
{
    public int X;
    public int Y;

    public Point(int x,int y)
    {
        X = x;
        Y = y;
    }

    public static Point operator + (Point p1, Point p2)
    {
        return new Point(p1.X + p2.X,p1.Y + p2.Y );

    }

    public void DisplayInfo()
    {
        Console.WriteLine($"Point{X},{Y }");
    }

}

class Program
{
    static void Main()
    {
        Point point1 = new Point(2,5);
        Point point2 =  new Point(5,7);

        Point result = point1 + point2;

        result.DisplayInfo();
    }
}