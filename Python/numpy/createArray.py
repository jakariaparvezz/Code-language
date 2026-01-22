import numpy as np

arr1d = np.array([1,2,3,4])

arr2d = np.array([[4,5,6,7],
                 [2,3,5,4,]])

arr3d =np.array([[[10,20,30,40],
                  [50,60,70,80],
                  [15,25,35,45]]])

#with defalt values
arrZero = np.zeros((2,3))

arrOnes = np.ones((5,4))

arrFull =np.full((2,4),7)

arrArange = np.arange(1,10,1)

identity_metrix = np.eye(3)

print(arrZero)
print(arrOnes)
print(arrFull)
print(arrArange)
print(identity_metrix)