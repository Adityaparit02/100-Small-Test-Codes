a=list(map(int,input().split())); k=int(input()); print(*(a[k%len(a):]+a[:k%len(a)]) if a else '')
