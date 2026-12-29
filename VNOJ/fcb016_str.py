n,m = map(int,input().split())
a = min(m,n)
if a == m:
    print(str(m)*n)
else:
    print(str(n)*m)
