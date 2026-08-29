# python program for Fixed Point Method: x3+x-1=0 with g(x)=cube root(1-x)

def g(x):
    return (1-x)**(1/3)

x=float(input("Enter Initial Guess: "))

while True:

    x1=g(x)

    if abs(x1-x)<0.0001:
        break

    x=x1

print("Root =",x1)