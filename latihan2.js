const produk = ["Laptop", "Mouse", "Keyboard", "Monitor", "Headset"];

// 1. Cari apakah produk "Keyboard" ada di dalam daftar
if (produk.includes("Keyboard")) {
    console.log(`Produk "Keyboard" ditemukan pada index ke-${produk.indexOf("Keyboard")}.`);
} else {
    console.log('Produk "Keyboard" tidak ditemukan.');
}

// 2. Filter nama produk yang memiliki panjang karakter lebih dari 5
const produkPanjang = produk.filter(x => x.length > 5);

console.log("Produk dengan panjang nama > 5 karakter:", produkPanjang);