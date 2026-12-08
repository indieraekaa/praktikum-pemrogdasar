a = input()
b = input()

if len(a) != len(b):
    print("Panjang kalimat berbeda, pesan palsu")
else:
    star = 0
    pagar = 0
    hasil = []

    for i in range(len(a)):
        if a[i] == " " and b[i] == " ":
            hasil.append(" ")
        elif a[i] == b[i]:
            hasil.append("*")
            star += 1
        else:
            hasil.append("#")
            pagar += 1

    print("".join(hasil))
    print(f"* = {star}")
    print(f"# = {pagar}")

    if star >= pagar:
        print("Pesan Asli")
    else:
        print("Pesan Palsu")