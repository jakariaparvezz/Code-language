def deco(func):
    def wreeper():
        print("What you think before")
        func()
        print("What you will think in future")
    return wreeper

@deco
def present():
    print("This is present..!")

present()