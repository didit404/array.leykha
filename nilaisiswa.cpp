
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> nilai = {60, 85, 40, 90, 75, 50, 95};

    auto cari = find(nilai.begin(), nilai.end(), 85);

    if (cari != nilai.end()) {
        cout << "Nilai 85 ditemukan pada index: "
             << distance(nilai.begin(), cari) << endl;
    }

    vector<int> lulus;

    for (int x : nilai) {
        if (x >= 75) {
            lulus.push_back(x);
        }
    }

    cout << "Nilai yang lulus: ";
    for (int x : lulus) {
        cout << x << " ";
    }

    return 0;
}
