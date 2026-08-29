def newton_divided_difference(x, y, value):
    n = len(x)
    table = [y.copy()]

    for j in range(1, n):
        row = []
        for i in range(n - j):
            d = (table[j-1][i+1] - table[j-1][i]) / (x[i+j] - x[i])
            row.append(d)
        table.append(row)

    result = table[0][0]
    product = 1

    for j in range(1, n):
        product *= (value - x[j-1])
        result += table[j][0] * product

    return result


def newton_forward(x, y, value):
    n = len(x)
    h = x[1] - x[0]

    diff = [y.copy()]

    for j in range(1, n):
        row = []
        for i in range(n-j):
            row.append(diff[j-1][i+1] - diff[j-1][i])
        diff.append(row)

    u = (value - x[0]) / h
    result = y[0]
    product = 1
    factorial = 1

    for j in range(1, n):
        product *= (u - (j-1))
        factorial *= j
        result += (product / factorial) * diff[j][0]

    return result


def newton_backward(x, y, value):
    n = len(x)
    h = x[1] - x[0]

    diff = [y.copy()]

    for j in range(1, n):
        row = []
        for i in range(n-j):
            row.append(diff[j-1][i+1] - diff[j-1][i])
        diff.append(row)

    u = (value - x[-1]) / h
    result = y[-1]
    product = 1
    factorial = 1

    for j in range(1, n):
        product *= (u + (j-1))
        factorial *= j
        result += (product / factorial) * diff[j][-1]

    return result


# Input
n = int(input("Enter number of data points: "))

x = []
y = []

print("Enter x and y values:")
for i in range(n):
    a, b = map(float, input().split())
    x.append(a)
    y.append(b)

value = float(input("Enter value of x: "))

print("\nResults:")
print("Newton Forward =", round(newton_forward(x, y, value), 4))
print("Newton Backward =", round(newton_backward(x, y, value), 4))
print("Newton Divided Difference =",
      round(newton_divided_difference(x, y, value), 4))