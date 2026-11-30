#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<string> produk = {"Laptop", "Mouse", "Keyboard", "Monitor", "Headset"};
    int indexDitemukan = -1;

    // 1. Cari apakah produk "Keyboard" ada di dalam daftar
    for (int i = 0; i < produk.size(); i++) {
        if (produk[i] == "Keyboard") {
            indexDitemukan = i;
            break;
        }
    }

    if (indexDitemukan != -1) {
        cout << "Produk \"Keyboard\" ditemukan pada index ke-" << indexDitemukan << "." << endl;
    } else {
        cout << "Produk \"Keyboard\" tidak ditemukan." << endl;
    }

    // 2. Filter nama produk yang memiliki panjang karakter lebih dari 5
    vector<string> produkPanjang;
    for (const string& x : produk) {
        if (x.length() > 5) {
            produkPanjang.push_back(x);
        }
    }

    cout << "Produk dengan panjang nama > 5 karakter: ";
    for (const string& item : produkPanjang) {
        cout << item << " ";
    }
    cout << endl;

    return 0;
}