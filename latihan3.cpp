#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> suhu = {-3, 5, 0, -12, 8, 15, -1, 22};
    int indexDitemukan = -1;

    // 1. Cari apakah nilai 0 ada di dalam array data
    for (int i = 0; i < suhu.size(); i++) {
        if (suhu[i] == 0) {
            indexDitemukan = i;
            break;
        }
    }

    if (indexDitemukan != -1) {
        cout << "Nilai 0 ditemukan pada index ke-" << indexDitemukan << "." << endl;
    } else {
        cout << "Nilai 0 tidak ditemukan." << endl;
    }

    // 2. Filter hanya nilai suhu yang positif (> 0)
    vector<int> suhuPositif;
    for (int s : suhu) {
        if (s > 0) {
            suhuPositif.push_back(s);
        }
    }

    cout << "Daftar suhu positif (> 0): ";
    for (int s : suhuPositif) {
        cout << s << " ";
    }
    cout << endl;

    return 0;
}