# modification in numpy array 

# append 
import numpy as np

# create array having 0 to 9 (1d array)
arr = np.arange(10)

# create array having 0 to 9 (2d array)
arr2 = np.arange(10).reshape(2,5)

# create an array having values between 10 to 15
arr3 = np.arange(10,16)

print(arr)

print(arr2)

arr4 = np.append(arr,arr3)

print(arr4)

# insert elements in an array 
# returns an new array don't modify exsisting one insert(arr,index,value)
print(np.insert(arr,4,4))

print(arr)

