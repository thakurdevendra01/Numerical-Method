# Least Squares Linear Regression (Equivalent to your C program)

n = int(input("Enter number of data points: "))

x = []
y = []

sumX = 0
sumX2 = 0
sumY = 0
sumXY = 0

print("Enter X and Y values (space-separated, e.g., 1 2):")
for i in range(n):
  xi, yi = map(float, input(f"Point {i+1}: ").split())
  x.append(xi)
  y.append(yi)

  sumX += xi
  sumY += yi
  sumX2 += xi * xi
  sumXY += xi * yi

# Calculate slope (b) and intercept (a) for Y = a + bX
b = (n * sumXY - sumX * sumY) / (n * sumX2 - sumX * sumX)
a = (sumY - b * sumX) / n

print("\nRegression Equation:")
print(f"Y = {a:.2f} + {b:.2f}X")