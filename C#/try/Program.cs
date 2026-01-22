using System;
class BankAccount{
        private double balance;
        public string name; 
        protected int id;
    public BankAccount(){
        Console.WriteLine("Enter name:");
        name = Console.ReadLine();
    }
    public void setBalance()
    {
        Console.WriteLine("Enter balance:");
        balance = double.Parse(Console.ReadLine());
        
    }
}
class Customar :BankAccount
{
    public void setId()
    {
        Console.WriteLine("Enter id:");
        id = int.Parse(Console.ReadLine());
    }
}

class Program
{
    static void Main(string[] args){
        Customar myAccount = new Customar();
        myAccount.setBalance();
        myAccount.setId();

        Console.WriteLine("Account Holder: " + myAccount.name);
        // Console.WriteLine("Balance: $" + myAccount.balance);
    }
    
}