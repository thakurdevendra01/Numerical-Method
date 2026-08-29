n = int(input("Enter number of data points: "))
x = []
y = []

print("Enter data points (x and y):")
for i in range(n):
    xi, yi = map(float, input(f"Point {i+1} (x y): ").split())
    x.append(xi)
    y.append(yi)

xp = float(input("Enter interpolation point (xp): "))

yp = 0
for i in range(n):
    p = 1
    for j in range(n):
        if i != j:
            p = p * (xp - x[j]) / (x[i] - x[j])
    yp += p * y[i]

print(f"Interpolated value at {xp} is {yp:.4f}")