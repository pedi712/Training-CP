x = input()
trong_so_a = int(input())
k = 0
for i in x:
    k += (ord(i)-97+trong_so_a)%26
print(k)
