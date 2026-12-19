T = int(input())
for _ in range(T):
    n = int(input())
    prev_d, prev_t = 0, 0
    ans = None
    for _ in range(n):
        d, t = map(int, input().split())
        if ans is None and d >= 5280:
            ans = prev_t + (5280 - prev_d) / (d - prev_d) * (t - prev_t)
        prev_d, prev_t = d, t
    print(f"{ans:.9f}")