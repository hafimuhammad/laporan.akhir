sisi_a = 4
sisi_b = 5
sisi_c = 7

harga_tanah = 85000
keliling = sisi_a + sisi_b + sisi_c
total_biaya  = keliling * harga_tanah

print(f"""
Diketahui : 
Panjang sisi segitiga berturut-turut adalah {sisi_a}, {sisi_b}, dan {sisi_c} 
Keliling Tanah Pak Dengklek adalah {keliling}
Harga tanah Per Meter adalah {harga_tanah}
Jawaban :  
Biaya yang diperlukan Pak Dengklek adalah : Rp {total_biaya}
""")