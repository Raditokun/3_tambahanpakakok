#include <iostream>

using namespace std;

int main() {
    int n;
    cout << "masukkan angka";
    cin >> n;

    if (n <= 1) {
        cout << n << " bukan angka prima.";
        return 0; //
    }

    if (n > 2) {
        int i = n / 2;
        do {

            if (n % i == 0) {
                cout << n << "Bukan angka prima";
                return 0;
            }
            i--;
        } while (i > 1);
    }
    cout << n << " angka prima.";

    return 0;
}