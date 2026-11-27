
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

int main() {
    vector<string> produk = {
        "Laptop", "Mouse", "Keyboard", "Monitor", "Headset"
    };

    auto cari = find(produk.begin(), produk.end(), "Keyboard");

    if (cari != produk.end()) {
        cout << "Keyboard ditemukan!" << endl;
    } else {
        cout << "Keyboard tidak ditemukan!" << endl;
    }

    vector<string> hasil;

    for (string x : produk) {
        if (x.length() > 5) {
            hasil.push_back(x);
        }
    }

    cout << "Produk dengan panjang nama lebih dari 5 karakter: ";
    for (string x : hasil) {
        cout << x << " ";
    }

    return 0;
}
