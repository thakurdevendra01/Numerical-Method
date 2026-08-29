def p_cal(p, n):
    temp = p
    for i in range(1, n):
        temp = temp * (p - i)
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
    for j in range(n - i):
        y[j][i] = y[j + 1][i - 1] - y[j][i - 1]

sum_val = y[0][0]
p = (value - x[0]) / (x[1] - x[0])

for i in range(1, n):
    sum_val += (p_cal(p, i) * y[0][i]) / fact(i)

print(f"Value at {value} is {sum_val:.4f}")