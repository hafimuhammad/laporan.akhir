print("Masukkan Dua Angka: ")
a, b = map(int, input().split())

total = 0
for i in range(1, a + 1):
    jumlah = 0 
    for j in range (i, 0, -1):
        jumlah += j * b
        print(f"({j} * {b})",end="")
        if j > 1:
            print(" + ", end="")
    print(f" = {jumlah}")
    total += jumlah
print(total)