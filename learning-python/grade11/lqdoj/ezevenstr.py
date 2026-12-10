from collections import defaultdict

s=input()

cnt=defaultdict(int)

for c in s:
    cnt[c]+=1

good = True
for x in cnt:
    if cnt[x] % 2 == 1:
        good = False
        break

if good:
    print("Yes")
else:
    print("No")