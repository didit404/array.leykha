
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> suhu = {-3, 5, 0, -12, 8, 15, -1, 22};

    auto cari = find(suhu.begin(), suhu.end(), 0);

    if (cari != suhu.end()) {
        cout << "Nilai 0 ditemukan pada index: "
             << distance(suhu.begin(), cari) << endl;
    } else {
        cout << "Nilai 0 tidak ditemukan!" << endl;
    }

    vector<int> positif;

    for (int x : suhu) {
        if (x > 0) {
            positif.push_back(x);
        }
    }

    cout << "Suhu positif: ";
    for (int x : positif) {
        cout << x << " ";
    }

    return 0;
}
