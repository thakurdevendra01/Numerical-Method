def f(x, y):
    return x + y


x = float(input("Enter initial value of x: "))
y = float(input("Enter initial value of y: "))
xn = float(input("Enter final value of x: "))
h = float(input("Enter step size: "))

n = int((xn - x) / h)

print("\n x\t\t y")

for i in range(n):

    print(f"{x:.4f}\t\t{y:.4f}")

    k1 = f(x, y)

    k2 = f(x + h / 2,
           y + h * k1 / 2)

    k3 = f(x + h / 2,
           y + h * k2 / 2)

    k4 = f(x + h,
           y + h * k3)

    y = y + (h / 6) * (
        k1 + 2 * k2 + 2 * k3 + k4
    )

    x = x + h

print(f"{x:.4f}\t\t{y:.4f}")