def f(x):
    return x * x

x = float(input("Enter x: "))
h = float(input("Enter h: "))

# Two Point Forward Difference
forward = (f(x + h) - f(x)) / h

# Two Point Backward Difference
backward = (f(x) - f(x - h)) / h

# Three Point Central Difference
central = (f(x + h) - f(x - h)) / (2 * h)

print("\nNumerical Differentiation Results")
print("Forward Difference  =", round(forward, 4))
print("Backward Difference =", round(backward, 4))
print("Central Difference  =", round(central, 4))