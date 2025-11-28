banyak = int(input())
a = list(map(int, input().split()))

for i in range(banyak):
    print(a[i] * (i + 1), end=" ")