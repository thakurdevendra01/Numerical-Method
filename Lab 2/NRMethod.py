# python program for NR Method: x3-2x-5=0

def f(x):
    return x**3-2*x-5

def df(x):
    return 3*x*x-2

x=float(input("Enter Initial Guess: "))

while True:

    x1=x-f(x)/df(x)

    if abs(x1-x)<0.0001:
        break

    x=x1

print("Root =",x1)