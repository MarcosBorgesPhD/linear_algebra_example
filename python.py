# Python Linear Algebra Example: R = A * B + c
import numpy as np

A = np.array([
    [1.0, 2.0],
    [3.0, 4.0]
])

B = np.array([
    [5.0, 6.0, 7.0, 8.0],
    [9.0, 10.0, 11.0, 12.0]
])

c = 5.0

R = A @ B + c

print("R = A * B + c:")
print(R)
