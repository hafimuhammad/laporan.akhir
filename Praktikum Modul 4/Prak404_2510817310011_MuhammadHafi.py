opsi = ["Penjumlahan","Pengurangan","Perkalian","Pembagian","Exit"]
print("Pilih Program")
for x in range(0,5):
    print(f"{x + 1}.{opsi[x]}")

pilihan = int(input("Masukkan Pilihan: "))
if pilihan == 5:
    print("Terimakasih, Telah Menggunakan Kalkulator Muhammad Hafi\n")
    exit()
elif pilihan > 5:
    print("Input anda salah, Silahkan Coba Lagi\n")
    exit()
a = int(input("Masukkan Nilai Pertama: "))
b = int(input("Masukkan Nilai Kedua: "))
if pilihan == 1:
    hasil = a + b
    print(f"Hasil {opsi[0]} antara {"%.2f"%a} dengan {"%.2f"%b} adalah {"%.2f"%hasil}")
if pilihan == 2:
    hasil = a - b
    print(f"Hasil {opsi[1]} antara {"%.2f"%a} dengan {"%.2f"%b} adalah {"%.2f"%hasil}")
if pilihan == 3:
    hasil = a * b
    print(f"Hasil {opsi[2]} antara {"%.2f"%a} dengan {"%.2f"%b} adalah {"%.2f"%hasil}")
if pilihan == 4:
    hasil = a / b
    print(f"Hasil {opsi[3]} antara {"%.2f"%a} dengan {"%.2f"%b} adalah {"%.2f"%hasil}")
