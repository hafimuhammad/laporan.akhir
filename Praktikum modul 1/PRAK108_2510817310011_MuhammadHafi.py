import math

putaran = 5
jarak_tempuh = 14
keliling = 2*math.pi*putaran
hasil = jarak_tempuh/keliling

print(f"""
Diketahui : 
Pak Dengklek mengelilingi taman = {putaran} Putaran 
Jarak tempuh Pak Dengklek = {jarak_tempuh} Kilometer 
Jawaban : 
Jari-jari taman yang dikelilingi Pak Dengklek adalah {hasil:.2f} Kilometer 
""")