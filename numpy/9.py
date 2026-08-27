
# filtering and conditional and flatten and revel 

import numpy as np

arr = np.array([1,2,3,4,5])

# fltering elements based on conditions 

print(arr[arr>3])

arr2 = np.array([10, 20, 30, 40, 50])

result = np.where(arr2 > 30, "High", "Low")

print(result)