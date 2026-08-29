def f(x, y):
    return x + y

x = float(input("Enter initial value of x: "))
y = float(input("Enter initial value of y: "))
xn = float(input("Enter final value of x: "))
h = float(input("Enter step size: "))

n = int((xn - x) / h)

print("\n x\t\t y")

for i in range(n + 1):

    print(f"{x:.4f}\t\t{y:.4f}")

    y = y + h * f(x, y)
    x = x + h