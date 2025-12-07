a, b = map(int, input("Masukkan Dua Angka: ").split())
if a < b:
    pertama = a 
    kedua = b
    while pertama <= b and kedua >= a:
        print(pertama, kedua, end=" ")
        pertama += 1
        kedua -= 1
        if pertama <= b and kedua >=a:
            print("-",end=" ")
else:
    pertama = a
    kedua = b
    while pertama >= b and kedua <= a:
        print(pertama, kedua, end=" ")
        pertama -= 1
        kedua += 1
        if pertama >= b and kedua <= a:
            print(" - ", end=" ")