import random

i = 1

a = 0
b = 0
c = 0
d = 0
e = 0

while i <= 1000:
    v = random.randrange(1, 6)

    if v == 1:
        a += 1

    elif v == 2:
        b += 1

    elif v == 3:
        c += 1

    elif v == 4:
        d += 1

    elif v == 5:
        e +=1

    print(v)

    i += 1

print ("num of 1",a)
print ("num of 2",b)
print ("num of 3",c)
print ("num of 4",d)
print ("num of 5",e)