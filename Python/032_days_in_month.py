m,y=map(int,input().split()); print(29 if m==2 and (y%400==0 or (y%4==0 and y%100!=0)) else 28 if m==2 else 30 if m in (4,6,9,11) else 31 if 1<=m<=12 else 'Invalid')
