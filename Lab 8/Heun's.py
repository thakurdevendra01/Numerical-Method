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

    # Predictor
    k1 = f(x, y)
    yp = y + h * k1

    # Corrector
    k2 = f(x + h, yp)

    y = y + (h / 2) * (k1 + k2)

    x = x + h

print(f"{x:.4f}\t\t{y:.4f}")