n = int(input("Enter number of data points: "))

x = list(map(float, input("Enter x values: ").split()))
y = list(map(float, input("Enter y values: ").split()))

sumx = sum(x)
sumy = sum(y)
sumxy = sum(x[i] * y[i] for i in range(n))
sumx2 = sum(x[i] ** 2 for i in range(n))

b = (n * sumxy - sumx * sumy) / (n * sumx2 - sumx ** 2)

a = (sumy - b * sumx) / n

print("\nFitted equation:")
print(f"y = {a:.4f} + {b:.4f}x")