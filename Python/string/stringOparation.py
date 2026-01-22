# String Slicing

b = "Hello, World!"
print(b[2:5])

b = "Hello, World!"
print(b[:5])

b = "Hello, World!"
print(b[2:])

b = "Hello, World!"
print(b[-5:-2])

"""Python - Modify Strings"""

#Upper Case

a = "Hello, World!"
print(a.upper())

#Lower Case

a = "Hello, World!"
print(a.lower())

#Remove Whitespace

a = " Hello, World! "
print(a.strip()) # returns "Hello, World!"

#Replace String

a = "Hello, World!"
print(a.replace("H", "J"))

#Split String

a = "Hello, World!"
print(a.split(",")) # returns ['Hello', ' World!']

"""Python - String Concatenation"""

#String Concatenation

a = "Hello"
b = "World"
c = a + b
print(c)

a = "Hello"
b = "World"
c = a + " " + b
print(c)


"""Python - Format - Strings"""
'''F-Strings , Placeholders and Modifiers'''

age = 36
txt = f"My name is John, I am {age}"
print(txt)

price = 59
txt = f"The price is {price} dollars"
print(txt)

price = 59
txt = f"The price is {price:.2f} dollars"
print(txt)

txt = f"The price is {20 * 59} dollars"
print(txt)