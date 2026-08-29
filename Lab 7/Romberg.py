def f(x):
    return x * x


a = float(input("Enter lower limit a: "))
b = float(input("Enter upper limit b: "))
n = int(input("Enter number of levels: "))

R = [[0.0 for j in range(n)] for i in range(n)]

# First Trapezoidal Approximation
h = b - a
R[0][0] = (h / 2) * (f(a) + f(b))


# Romberg Table
for i in range(1, n):

    h = (b - a) / (2 ** i)

    total = 0

    for j in range(1, 2 ** (i - 1) + 1):
        x = a + (2 * j - 1) * h
        total += f(x)

    R[i][0] = 0.5 * R[i-1][0] + h * total

    # Richardson Extrapolation
    for j in range(1, i + 1):
        R[i][j] = (
            R[i][j-1]
            + (R[i][j-1] - R[i-1][j-1])
            / (4 ** j - 1)
        )


print("\nRomberg Table:")

for i in range(n):
    for j in range(i + 1):
        print(f"{R[i][j]:.6f}", end="\t")
    print()

print("\nFinal Result =", round(R[n-1][n-1], 6))