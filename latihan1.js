const nilai = [60, 85, 40, 90, 75, 50, 95];
const target = 85;

// 1. Mencari nilai 85 dan posisi index-nya
const indexDitemukan = nilai.indexOf(target);

if (indexDitemukan !== -1) {
    console.log(`Nilai ${target} ditemukan pada index ke-${indexDitemukan}`);
} else {
    console.log(`Nilai ${target} tidak ditemukan.`);
}

// 2. Menyaring nilai >= 75 ke dalam array baru
const nilaiLulus = nilai.filter((n) => n >= 75);

console.log("Daftar nilai yang lulus (>= 75):", nilaiLulus);