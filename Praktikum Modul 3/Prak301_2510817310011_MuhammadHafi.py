a = int(input("Masukan angka pertama:"))
b = int(input("Masukan angka kedua:"))
c = int(input("Masukan angka ketiga:"))

if a > b:
    a, b = b, a
if b > c:
    b, c = c, b
if a > b:
    a, b = b, a

print("urutan dari yang terkecil ke terbesar:", a, b, c)