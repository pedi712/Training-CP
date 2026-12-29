for i in range(2):
	a,b,c = map(int,input().split())
	d = sorted([a,b,c])
	if d[0]+d[1]-d[2] == 0:
		print("yes")
	else:
		print("no")
