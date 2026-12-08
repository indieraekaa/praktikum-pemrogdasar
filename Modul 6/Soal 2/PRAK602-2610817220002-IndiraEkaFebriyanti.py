n = int(input())
z = list(map(int, input().split()))

hasil = []
for i in range(n):
    hasil.append(z[i] * (i + 1))

print(" ".join(map(str, hasil)))