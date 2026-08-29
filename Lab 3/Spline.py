def cubic_spline(x, y, xp):
    n = len(x)
    h = [x[i+1] - x[i] for i in range(n-1)]
    
    alpha = [0.0] * n
    for i in range(1, n-1):
        alpha[i] = (3.0 / h[i]) * (y[i+1] - y[i]) - (3.0 / h[i-1]) * (y[i] - y[i-1])
        
    l = [1.0] * n
    mu = [0.0] * n
    z = [0.0] * n
    
    for i in range(1, n-1):
        l[i] = 2.0 * (x[i+1] - x[i-1]) - h[i-1] * mu[i-1]
        mu[i] = h[i] / l[i]
        z[i] = (alpha[i] - h[i-1] * z[i-1]) / l[i]
        
    c = [0.0] * n
    b = [0.0] * n
    d = [0.0] * n
    a = [y[i] for i in range(n)]
    
    for j in range(n-2, -1, -1):
        c[j] = z[j] - mu[j] * c[j+1]
        b[j] = (y[j+1] - y[j]) / h[j] - h[j] * (c[j+1] + 2.0 * c[j]) / 3.0
        d[j] = (c[j+1] - c[j]) / (3.0 * h[j])
        
    # Find the interval for xp
    i = 0
    for idx in range(n-1):
        if x[idx] <= xp <= x[idx+1]:
            i = idx
            break
            
    dx = xp - x[i]
    yp = a[i] + b[i] * dx + c[i] * dx**2 + d[i] * dx**3
    return yp

# User Input Section
n = int(input("Enter number of data points: "))
x = []
y = []

print("Enter data points (x and y):")
for i in range(n):
    xi, yi = map(float, input(f"Point {i+1} (x y): ").split())
    x.append(xi)
    y.append(yi)

xp = float(input("Enter interpolation point (xp): "))

result = cubic_spline(x, y, xp)
print(f"Interpolated Cubic Spline value at {xp} is {result:.4f}")