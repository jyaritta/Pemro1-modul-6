a = int(input())

print("Matriks A")
A = [list(map(int, input().split())) for _ in range(a)]
print("Matriks B")
B = [list(map(int, input().split())) for _ in range(a)]

C = [[0] * a for _ in range(a)]

for i in range(a):
    for j in range(a):
        for k in range(a):
            C[i][j] += A[i][k] * B[k][j]

print("Matriks AXB")
for i in range(a):
    for j in range(a):
        print(C[i][j], end=" ")
    print()