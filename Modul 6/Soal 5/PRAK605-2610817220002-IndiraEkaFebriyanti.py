n = int(input())

print("Matriks A")
a = []
for _ in range(n):
    a.append(list(map(int, input().split())))

print("Matriks B")
b = []
for _ in range(n):
    b.append(list(map(int, input().split())))

c = [[0] * n for _ in range(n)]
for i in range(n):
    for j in range(n):
        for k in range(n):
            c[i][j] += a[i][k] * b[k][j]

print("Matriks AXB")
for i in range(n):
    print(" ".join(map(str, c[i])))