#include <iostream>
#include <vector>
using namespace std;

int main() {
    int nilai[] = {60, 85, 40, 90, 75, 50, 95};
    int panjang = sizeof(nilai) / sizeof(nilai[0]);
    int target = 85;
    int indexDitemukan = -1;

    // 1. Mencari nilai 85 dan posisi index-nya
    for (int i = 0; i < panjang; i++) {
        if (nilai[i] == target) {
            indexDitemukan = i;
            break;
        }
    }

    if (indexDitemukan != -1) {
        cout << "Nilai " << target << " ditemukan pada index ke-" << indexDitemukan << endl;
    } else {
        cout << "Nilai " << target << " tidak ditemukan." << endl;
    }

    // 2. Menyaring nilai >= 75 ke dalam array dinamis (vector) baru
    vector<int> nilaiLulus;
    for (int i = 0; i < panjang; i++) {
        if (nilai[i] >= 75) {
            nilaiLulus.push_back(nilai[i]);
        }
    }

    cout << "Daftar nilai yang lulus (>= 75): ";
    for (int n : nilaiLulus) {
        cout << n << " ";
    }
    cout << endl;

    return 0;
}