nilai = [60, 85, 40, 90, 75, 50, 95]
target = 85

# 1. Mencari nilai 85 dan posisi index-nya
if target in nilai:
    index_ditemukan = nilai.index(target)
    print(f"Nilai {target} ditemukan pada index ke-{index_ditemukan}")
else:
    print(f"Nilai {target} tidak ditemukan.")

# 2. Menyaring nilai >= 75 ke dalam list/array baru
nilai_lulus = [n for n in nilai if n >= 75]

print("Daftar nilai yang lulus (>= 75):", nilai_lulus)