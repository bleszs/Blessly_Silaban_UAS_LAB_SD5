#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int n;
vector<int> manajer;
vector<vector<int>> bawahan;

int cariKaryawan(int karyawan) {
    if (bawahan[karyawan].empty()) {
        return 1;
    }
    
    int karyawan_max = 0;
    for (int b : bawahan[karyawan]) {
        karyawan_max = max(karyawan_max, cariKaryawan(b));
    }
    
    return karyawan_max + 1;
}

int main() {
    system("cls");
    cout << "Masukkan n: ";
    cin >> n;
    
    manajer.resize(n + 1);
    bawahan.resize(n + 1);
    
    vector<int> kepala;
    
    for (int i = 1; i <= n; i++) {
        int p;
        cin >> p;
        manajer[i] = p;
        
        if (p == -1) {
            kepala.push_back(i);
        } else {
            bawahan[p].push_back(i);
        }
    }
    
    int grup_min = 0;
    for (int k : kepala) {
        grup_min = max(grup_min, cariKaryawan(k));
    }
    
    cout << "Output: " << grup_min << endl;
    
    return 0;
}
