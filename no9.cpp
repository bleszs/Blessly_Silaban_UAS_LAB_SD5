#include <iostream>
#include <string>

using namespace std;

int main() {
    system("cls");
    string nomor_kartu;
    
    cout << "Nomor kartu anda: ";
    cin >> nomor_kartu;
    
    int panjang = nomor_kartu.length();
    int jumlah_kalikan_2 = 0;
    int jumlah_tidak_kalikan = 0;
    
    for (int i = panjang - 2; i >= 0; i -= 2) {
        int digit = nomor_kartu[i] - '0';
        int hasil = digit * 2;
        
        if (hasil >= 10) {
            jumlah_kalikan_2 += (hasil / 10) + (hasil % 10);
        } else {
            jumlah_kalikan_2 += hasil;
        }
    }
    
    for (int i = panjang - 1; i >= 0; i -= 2) {
        int digit = nomor_kartu[i] - '0';
        jumlah_tidak_kalikan += digit;
    }
    
    int total = jumlah_kalikan_2 + jumlah_tidak_kalikan;
    int checksum = total % 10;
    
    cout << "Tipe kartu anda: ";
    
    if (nomor_kartu[0] == '5') {
        cout << "MASTERCARD" << endl;
    } else if (nomor_kartu[0] == '4') {
        cout << "VISA" << endl;
    } else {
        cout << "TIDAK DIKETAHUI" << endl;
    }
    
    if (checksum == 0) {
        if (nomor_kartu[0] == '5' || nomor_kartu[0] == '4') {
            cout << "Checksum: " << checksum << endl;
        } else {
            cout << "TIDAK DIKETAHUI" << endl;
            cout << "Checksum: " << checksum << endl;
        }
    } else {
        cout << "TIDAK VALID" << endl;
        cout << "Checksum: " << checksum << endl;
    }
    
    return 0;
}