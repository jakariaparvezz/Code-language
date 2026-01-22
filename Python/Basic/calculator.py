first =float(input("What is your first number?"))
operator =(input("What is you want '+','-','*','/','%'?"))
second =float(input("What is your second number?"))


if operator == "+":
    print(f'Adition: {first + second}')

elif operator == "-":
    print(first - second)

elif operator == "*":
    print(first * second)

elif operator == "/":
    print(first / second)

elif operator == "%":
    print(first % second)