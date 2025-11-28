r, c = map(int, input().split())
matriks = []

for i in range(r):
    matriks.append(input().split())

for i in range(r):
    for j in range(c):
        print(matriks[i][j], end=" ")
    print()