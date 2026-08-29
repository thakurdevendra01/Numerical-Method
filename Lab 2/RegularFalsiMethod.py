# pyhton program for Regular Falsi Method: x3-4x-9=0

def f(x):
    return x**3-4*x-9

a=float(input("Enter First Guess: "))
b=float(input("Enter Second Guess: "))

if f(a)*f(b)<0:

    while True:

        c=(a*f(b)-b*f(a))/(f(b)-f(a))

        if abs(f(c))<0.0001:
            break

        elif f(c)<0:
            a=c
        else:
            b=c

    print("Root =",c)

else:
    print("Invalid Guess")