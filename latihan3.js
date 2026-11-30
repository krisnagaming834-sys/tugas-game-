const suhu = [-3, 5, 0, -12, 8, 15, -1, 22];

// 1. Cari apakah nilai 0 ada di dalam array data
if (suhu.includes(0)) {
    console.log(`Nilai 0 ditemukan pada index ke-${suhu.indexOf(0)}.`);
} else {
    console.log("Nilai 0 tidak ditemukan.");
}

// 2. Filter hanya nilai suhu yang positif (> 0)
const suhuPositif = suhu.filter(s => s > 0);

console.log("Daftar suhu positif (> 0):", suhuPositif);