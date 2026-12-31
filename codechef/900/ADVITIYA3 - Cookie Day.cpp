t = int(input())

for _ in range(t):
    n, k = map(int, input().split())
    a = list(map(int, input().split()))
    ans = float('inf')
    for i in a:
        if i >= k:
            ans = min(ans, i % k)
    if ans == float('inf'):
        print(-1)
    else:
        print(ans)