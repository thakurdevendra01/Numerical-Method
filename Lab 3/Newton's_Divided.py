n = int(input("Enter number of data points: "))
x = []
y = [[0] * n for _ in range(n)]

print("Enter data points (x and y):")
for i in range(n):
    xi, yi = map(float, input(f"Point {i+1} (x y): ").split())
    x.append(xi)
    y[i][0] = yi

xp = float(input("Enter interpolation point (xp): "))

for j in range(1, n):
    for i in range(n - j):
        y[i][j] = (y[i+1][j-1] - y[i][j-1]) / (x[i+j] - x[i])

y_val = y[0][0]
term = 1
for i in range(1, n):
    term *= (xp - x[i-1])
    y_val += term * y[0][i]

print(f"Interpolated value at {xp} is {y_val:.4f}")