#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int interpolationSearch(vector<int> &arr, int lo, int hi, int x) {
    int pos;
    if (lo <= hi && x >= arr[lo] && x <= arr[hi]) {
        pos = lo + (((double)(hi - lo) / (arr[hi] - arr[lo])) * (x - arr[lo]));

        if (arr[pos] == x)
            return pos;

        if (arr[pos] < x) {
            return interpolationSearch(arr, pos + 1, hi, x);
        }

        if (arr[pos] > x) {
            return interpolationSearch(arr, lo, pos - 1, x);
        }
    }
    return -1; 
}

int main() {
    system("cls");
    int n;
    cout << "Masukkan jumlah kursi yang tersedia: ";
    cin >> n;
    
    vector<int> nomor_kursi(n);
    cout << "Masukkan nomor kursi tersedia: ";
    for (int i = 0; i < n; i++) {
        cin >> nomor_kursi[i];
    }
    
    int cari;
    cin >> cari;
    
    int index = interpolationSearch(nomor_kursi, 0, nomor_kursi.size() - 1, cari);
    
    cout << "\nMencari Kursi No: " << cari << endl;
    
    if (index == -1) {
        cout << "Status: TIDAK TERSEDIA" << endl;
        int terdekat = nomor_kursi[0];
        int selisih_min = abs(nomor_kursi[0] - cari);
        
        for (int i = 1; i < n; i++) {
            int selisih = abs(nomor_kursi[i] - cari);
            if (selisih < selisih_min) {
                selisih_min = selisih;
                terdekat = nomor_kursi[i];
            }
        }
        cout << "Opsi: Kursi terdekat yang tersedia adalah No. " << terdekat << endl;
    } else {
        cout << "Status: TERSEDIA" << endl;
        cout << "Detail: Ditemukan pada index [" << index << "]" << endl;
    }
    
    return 0;
}
