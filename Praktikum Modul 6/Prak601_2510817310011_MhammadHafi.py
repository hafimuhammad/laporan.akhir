baris, kolom = map(int, input().split())
arr = list(map(int, input().split()))
total = baris * kolom
if len(arr) != total:
    print("Error: Jumlah elemen tidak sesuai dengan baris x kolom")
else:
    # Mencetak matriks
    index = 0
    for i in range(baris):
        for j in range(kolom):
            print(arr[index], end="")
            index += 1
            if j < kolom - 1:
                print(" ", end="")
        print()  # Pindah ke baris baru
