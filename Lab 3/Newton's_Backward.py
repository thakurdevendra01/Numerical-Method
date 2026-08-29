def u_cal(u, n):
    temp = u
    for i in range(1, n):
        temp = temp * (u + i)
    return temp

def fact(n):
    f = 1
    for i in range(2, n + 1):
        f *= i
    return f

n = int(input("Enter number of data points: "))
x = []
y = [[0] * n for _ in range(n)]

print("Enter equally spaced x values and y values:")
for i in range(n):
    xi, yi = map(float, input(f"Point {i+1} (x y): ").split())
    x.append(xi)
    y[i][0] = yi

value = float(input("Enter interpolation point: "))

for i in range(1, n):
    for j in range(n - 1, i - 1, -1):
        y[j][i] = y[j][i - 1] - y[j - 1][i - 1]

sum_val = y[n - 1][0]
u = (value - x[n - 1]) / (x[1] - x[0])

for i in range(1, n):
    sum_val += (u_cal(u, i) * y[n - 1][i]) / fact(i)

print(f"Value at {value} is {sum_val:.4f}")