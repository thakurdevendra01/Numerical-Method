import math

n = int(input("Enter number of data points: "))

x = list(map(float, input("Enter x values: ").split()))
y = list(map(float, input("Enter y values: ").split()))

Y = [math.log(value) for value in y]

sumx = sum(x)
sumY = sum(Y)
sumxY = sum(x[i] * Y[i] for i in range(n))
sumx2 = sum(value ** 2 for value in x)

# Calculate b
b = (n * sumxY - sumx * sumY) / (n * sumx2 - sumx ** 2)

# Calculate A
A = (sumY - b * sumx) / n

# Calculate a
a = math.exp(A)

print("\nBest fit exponential equation:")
print(f"y = {a:.4f} * e^({b:.4f}x)")