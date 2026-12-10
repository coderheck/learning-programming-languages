import math

n=int(input())

res=0

for i in range(1, math.isqrt(n)+1):
    if n%i==0:
        res+=1
        if(i != n//i):
            res+=1

print(res)