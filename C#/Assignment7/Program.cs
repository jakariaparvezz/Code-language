using System;
class Product
{
    int productId;
    string productName;
    int price;
    int quantity;
    int CalculateTotal()
    {
        int totalPrice = price * quantity;
        return totalPrice;
    }
    void Display()
    {   
        Console.WriteLine($"this the highst totalprice product!!");
        Console.WriteLine($"productId is:{productId}");
        Console.WriteLine($"product name is:{productName}");
        Console.WriteLine($"product price is:{price}");
        Console.WriteLine($"total price is:{CalculateTotal()}");

    }
    void input(int prdtNum)
    {
        Console.Write($"Enter product{prdtNum} ProductID:");
        productId = int.Parse(Console.ReadLine());
        Console.Write($"Enter product{prdtNum} productName:");
        productName = Console.ReadLine();
        Console.Write($"Enter product{prdtNum} price:");
        price = int.Parse(Console.ReadLine());
        Console.Write($"Enter product{prdtNum} quantity:");
        quantity = int.Parse(Console.ReadLine());
    }

    static void Main(string[] args)
    {
        
        Product[] proList = new Product[5];
        for (int i = 0; i < 5; i++)
        {
            proList[i] = new Product();
            proList[i].input(i + 1);
        }
         Product hgstProduct = proList[0];
        int TotalSum = 0;
        for ( int i = 0; i < 5; i++)
        {
            int total = proList[i].CalculateTotal();
            TotalSum += total;

            if (total > hgstProduct.CalculateTotal())
            {
                hgstProduct = proList[i];
            }
        }
        hgstProduct.Display();
        Console.WriteLine($"total price sum= {TotalSum}");

    }
}
