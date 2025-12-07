detik_awal = int(input("Masukkan detiknya: "))

detik_hari = 86400
detik_jam = 3600
detik_menit = 60

hari = int(detik_awal / detik_hari)
sisa_hari = detik_awal % detik_hari

jam = int(sisa_hari / detik_jam)
sisa_jam = sisa_hari % detik_jam

menit = int(sisa_jam / detik_menit)
detik = int(sisa_jam % detik_menit)

if detik_awal < detik_hari:
    print(f"{jam:02d}:{menit:02d}:{detik:02d}")
else:
    print(f"{hari} hari {jam:02d}:{menit:02d}:{detik:02d}")