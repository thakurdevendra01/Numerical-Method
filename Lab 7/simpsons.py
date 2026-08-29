def f(x):
    return x * x


a = float(input("Enter lower limit a: "))
b = float(input("Enter upper limit b: "))
n = int(input("Enter number of intervals n: "))


# Simple Trapezoidal Rule
h = b - a

trap_simple = (h / 2) * (f(a) + f(b))


# Composite Trapezoidal Rule
h = (b - a) / n

sum_trap = f(a) + f(b)

for i in range(1, n):
    x = a + i * h
    sum_trap += 2 * f(x)

trap_composite = (h / 2) * sum_trap


# Simple Simpson 1/3 Rule
h = (b - a) / 2

simpson13_simple = (h / 3) * (
    f(a) + 4 * f(a + h) + f(b)
)


# Composite Simpson 1/3 Rule
h = (b - a) / n

sum_13 = f(a) + f(b)

for i in range(1, n):
    x = a + i * h

    if i % 2 == 0:
        sum_13 += 2 * f(x)
    else:
        sum_13 += 4 * f(x)

simpson13_composite = (h / 3) * sum_13


# Simple Simpson 3/8 Rule
h = (b - a) / 3

simpson38_simple = (3 * h / 8) * (
    f(a)
    + 3 * f(a + h)
    + 3 * f(a + 2 * h)
    + f(b)
)


# Composite Simpson 3/8 Rule
h = (b - a) / n

sum_38 = f(a) + f(b)

for i in range(1, n):
    x = a + i * h

    if i % 3 == 0:
        sum_38 += 2 * f(x)
    else:
        sum_38 += 3 * f(x)

simpson38_composite = (3 * h / 8) * sum_38


# Display Results
print("\nNumerical Integration Results")

print("\nSimple Trapezoidal =", round(trap_simple, 6))
print("Composite Trapezoidal =", round(trap_composite, 6))

print("\nSimple Simpson 1/3 =", round(simpson13_simple, 6))
print("Composite Simpson 1/3 =",
      round(simpson13_composite, 6))

print("\nSimple Simpson 3/8 =", round(simpson38_simple, 6))
print("Composite Simpson 3/8 =",
      round(simpson38_composite, 6))