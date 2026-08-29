# 3*x*x−2=0

def f(x):
    return 3*x*x-2

n=float(input("Enter negative Initial Guess: "))
p=float(input("Enter positive Initial Guess: "))

if f(n)*f(p)<0:
    while True:
        c=(n+p)/2
        if abs(f(c))<0.0001:
            break
        elif f(c)<0:
            n=c
        else:
            p=c

    print("Root =",c)
else:
    print("Invalid Initial Guess")