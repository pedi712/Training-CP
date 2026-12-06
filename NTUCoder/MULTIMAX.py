n = int(input())
a = list(map(int,input().split()))
inf = -pow(50,50)
for i in range(n):
  tich = 1
  for j in range(i,-1,-1):
    tich *= a[j]
    inf = max(inf,tich)
print(inf)
    