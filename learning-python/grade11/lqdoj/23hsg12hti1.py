import sys
from collections import defaultdict

n=int(input())
a=list(map(int, input().split()))
cnt=defaultdict(int)
cnt[0]=1
sum=0
res=0
for i in range(0, n):
    sum+=a[i]
    res+=cnt[sum]
    cnt[sum]+=1

print(res)