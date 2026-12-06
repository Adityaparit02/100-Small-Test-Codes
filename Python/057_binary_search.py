a=sorted(map(int,input().split())); k=int(input()); lo,hi=0,len(a)-1; ans=-1
while lo<=hi:
 m=(lo+hi)//2
 if a[m]==k: ans=m; break
 if a[m]<k: lo=m+1
 else: hi=m-1
print(ans)
