#include <iostream>
#include <queue>
#include <string>
#include <vector>

using namespace std;

struct Laundry {
    string nama;
    int berat;
    string jenis;
};

int main() {
    system("cls");
    int n;
    cin >> n;
    cin.ignore();
    
    queue<Laundry> antrian_regular;
    queue<Laundry> antrian_express;
    
    vector<string> urutan_pemrosesan;
    int total_waktu = 0;
    
    for (int i = 0; i < n; i++) {
        string nama, jenis;
        int berat;
        
        cin >> nama >> berat >> jenis;
        
        Laundry item;
        item.nama = nama;
        item.berat = berat;
        item.jenis = jenis;
        
        if (jenis == "regular") {
            antrian_regular.push(item);
        } else {
            antrian_express.push(item);
        }
    }
    
    while (!antrian_regular.empty() || !antrian_express.empty()) {
        if (!antrian_express.empty()) {
            Laundry item = antrian_express.front();
            antrian_express.pop();
            urutan_pemrosesan.push_back(item.nama);
            total_waktu += 5 * item.berat;
        } else if (!antrian_regular.empty()) {
            Laundry item = antrian_regular.front();
            antrian_regular.pop();
            urutan_pemrosesan.push_back(item.nama);
            total_waktu += 10 * item.berat;
        }
    }
    
    cout << "Urutan: ";
    for (int i = 0; i < (int)urutan_pemrosesan.size(); i++) {
        if (i > 0) cout << " ";
        cout << urutan_pemrosesan[i];
    }
    cout << endl;
    cout << "Total waktu: " << total_waktu << " menit" << endl;
    
    return 0;
}
