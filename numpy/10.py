# flatten and revel 

import numpy as np;

arr = np.array([[1,2],[3,4],[5,6]])

# flatten create an copy
print(arr.flatten())

# revel cerate an view

print(arr.ravel())

print(arr)
