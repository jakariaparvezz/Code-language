#import random module
import random

#create Lists
subjects = [
    "Mirpur-er Mama", "Dhakaiya Bhai", "Rickshawala Raju", 
    "Coaching Center-er Sir", "Choto Bhai", "Facebook Hero Rifat", 
    "University-er Rastar Poet", "Tiktok Star Munni"
]

actions = [
    "openly challenges", "accidentally marries", "goes viral for", 
    "starts fight over", "sues neighbor for", "launches new business of", 
    "cries publicly about", "invents shortcut for"
]

objects = [
    "biriyani recipe", "loadshedding schedule", "cheap SIM offer", 
    "exam suggestion leak", "chotpoti vs fuchka debate", 
    "Bus seat conspiracy", "duplicate NID", "kachchi with cha"
]

#create Generat Headline with Loops

while True:
    subject = random.choice(subjects)
    action = random.choice(actions)
    object = random.choice(objects)

    print(f'\nBreacking News:{subject} {action} {object} ')

    userInput = input("\n Do you want more Headline? (yes/no)").strip().lower()

    if userInput == "no":
        break

print("\n Thank You For Using ")