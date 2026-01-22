
'''li =[2,3,5,6,8,78,34.1]
li.append(12)

li.insert(2,7)

print(li)
'''

mylist =["jakaria","Parvez","JP"]
newList = []
'''
#this is the form

for i in mylist:
    if 'a' in i:
        newList.append(i)

print(newList)
'''

#And this the short form
newList = [x for x in mylist if "a" in x]

print(newList)

#Short of for loop print
"""
list = [2,5,6,34,7,9,25,41]

for x in list:
    print(x)

#this is short    
[print(x) for x in list]

"""