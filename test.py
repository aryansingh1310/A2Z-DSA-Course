n = 5

for i in range(2*n - 1):
    for j in range(2*n - 1): 
        diff = min(min(i, 2*(n-1) - i), min(j, 2*(n-1) - j))
        print(n - diff, end="")
    print()