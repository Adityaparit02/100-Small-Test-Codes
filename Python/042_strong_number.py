import math
n=int(input()); print('Strong' if n>=0 and sum(math.factorial(int(d)) for d in str(n))==n else 'Not strong')
