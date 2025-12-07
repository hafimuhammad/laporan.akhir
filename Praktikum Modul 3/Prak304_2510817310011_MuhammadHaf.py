angka = int(input("Masukkan angka: "))

if angka == 0:
    print("Nol")
elif angka <= 9:
    print("Satuan")
elif angka == 10 or 19 < angka < 100 :
    print("Puluhan")
elif angka < 20:
    print("Belasan")
else:
    print("Anda Menginput Melebihi Limit Bilangan")
