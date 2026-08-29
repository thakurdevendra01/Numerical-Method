x0 = float(input("Enter initial value of x: "))
y0 = float(input("Enter initial value of y: "))
x = float(input("Enter value of x: "))
n = int(input("Enter number of iterations: "))

h = x - x0
y = y0

for i in range(1, n + 1):

    # Example: dy/dx = x + y
    f = x + y

    y = y0 + h * f

    print("Iteration", i, ": y =", round(y, 6))

print("\nApproximate value of y =", round(y, 6))