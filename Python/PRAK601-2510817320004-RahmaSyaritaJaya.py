r, c = map(int, input().split())
matriks = []

element = input().split()
matriks.extend(map(int, element))

for i in range(r):
    for j in range(c):
        print(matriks[i*c + j], end=" ")
    print()