produk = ["Laptop", "Mouse", "Keyboard", "Monitor", "Headset"]

# 1. Cari apakah produk "Keyboard" ada di dalam daftar
if "Keyboard" in produk:
    print(f'Produk "Keyboard" ditemukan pada index ke-{produk.index("Keyboard")}.')
else:
    print('Produk "Keyboard" tidak ditemukan.')

# 2. Filter nama produk yang memiliki panjang karakter lebih dari 5
produk_panjang = [x for x in produk if len(x) > 5]

print("Produk dengan panjang nama > 5 karakter:", produk_panjang)