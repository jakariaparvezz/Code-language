def calAge(birth):
    age = 2025 - birth
    return  age

birth =int (input("Enter your Date of Birth:"))

print(f"You are {calAge(birth)} years old")
