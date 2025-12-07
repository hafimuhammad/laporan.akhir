import math 
alas = 5 
tinggi = 12
miring = int(math.sqrt(pow(alas,2)+pow(tinggi,2)))
keliling = alas + tinggi + miring
luas = alas * tinggi / 2
print(f"""Diketahui : 
Alas = 5 cm 
Tinggi = 12 cm 
Jawab : 
Sisi A = {tinggi}
Sisi B = {miring}
Sisi C = {alas}
Keliling = 30 cm 
Luas = 30 cm""")

