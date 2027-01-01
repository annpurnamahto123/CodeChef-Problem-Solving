t = int(input())

for i in range(t):
    maxT, maxN, sumN = map(int, input().split())

    full = min(sumN // maxN, maxT)
    remaining = sumN - full * maxN

    algorithm = full * maxN**2

    if full < maxT:
        algorithm += remaining**2

    print(algorithm)