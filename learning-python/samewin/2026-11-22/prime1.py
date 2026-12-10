import math

maxp = 10000000

pr = [True] * (maxp+1)
pr[0] = pr[1] = False

p = 2
while p*p <= maxp:
    if pr[p]:
        for j in range(p*p, maxp+1, p):
            pr[j] = False
    p+=1

def tcs(n):
    ret = 0
    while n > 0:
        ret += n%10
        n //= 10
    return ret

def check(n):
    t = tcs(n)
    return (pr[n] and pr[t])

n = int(input())

res = 0
for i in range(1, n+1):
    if check(i):
        res += 1
        # print(f"{i}: good")

print(res)