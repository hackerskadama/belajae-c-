#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Fungsi GSI untuk menghitung jumlah subarray menggunakan prefix sum
int GSI(vector<int> B, int x, int y) {
    return B[y] - B[x - 1];
}

// Fungsi FUN untuk mencari jumlah subarray maksimum (Maximum Subarray Sum) yang >= 0
int FUN(vector<int> A) {
    int N = A.size();

    // Membuat prefix sum array B
    vector<int> B;
    B.push_back(0);
    for (int i = 0; i < N; i++) {
        B.push_back(B[i] + A[i]);
    }

    int out = 0;
    // Mencari nilai maksimum dari semua kemungkinan subarray (i ke j)
    for (int i = 1; i <= N; i++) {
        for (int j = i; j <= N; j++) {
            out = max(out, GSI(B, i, j));
        }
    }
    return out;
}

int main() {
    // Input sesuai dengan Soal 31 pada gambar
    vector<int> A = {3, -2, 4, -3, 1, -4, 2, -1, 4, 3, -2, 3, -4, 2, -2, 3};

    // Memanggil fungsi FUN dan mencetak hasilnya
    cout << "Hasil kembalian: " << FUN(A) << endl;

    return 0;
}
