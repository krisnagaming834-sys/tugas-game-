suhu = [-3, 5, 0, -12, 8, 15, -1, 22]

# 1. Cari apakah nilai 0 ada di dalam array data
if 0 in suhu:
    print(f"Nilai 0 ditemukan pada index ke-{suhu.index(0)}.")
else:
    print("Nilai 0 tidak ditemukan.")

# 2. Filter hanya nilai suhu yang positif (> 0)
suhu_positif = [s for s in suhu if s > 0]

print("Daftar suhu positif (> 0):", suhu_positif)