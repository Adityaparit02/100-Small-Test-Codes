r,c=map(int,input().split()); a=[list(map(int,input().split())) for _ in range(r)]; print(*[sum(a[i][j] for i in range(r)) for j in range(c)])
