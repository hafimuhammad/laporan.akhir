kelipatan, pengganti = input("Masukkan Angka Kelipatan: ").split()
kelipatan = int(kelipatan)

for x in range (1,51):
    if x % kelipatan == 0:
        print(pengganti, end=" ")
    else:
        print(x,end=" ")