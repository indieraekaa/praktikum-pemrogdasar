def tampilkan_matriks(matriks):
    for baris_data in matriks:
        print(" ".join(map(str, baris_data)))

baris, kolom = map(int, input().split())
angka = list(map(int, input().split()))

matriks = []
for i in range(baris):
    baris_baru = []
    for j in range(kolom):
        baris_baru.append(angka[i * kolom + j])
    matriks.append(baris_baru)

tampilkan_matriks(matriks)