#include <iostream>
using namespace std;

int main() {
    int pilih, jumlah, harga;
    int total = 0;
    int bayar, kembalian, kurang;

    while (true) {
        cout << "===============================" << endl;
        cout << "       WARUNG MAKAN SEDERHANA  " << endl;
        cout << "===============================" << endl;
        cout << "1. Soto          - Rp 15000" << endl;
        cout << "2. Rawon         - Rp 20000" << endl;
        cout << "3. Bakso         - Rp 12000" << endl;
        cout << "4. Nasi Goreng   - Rp 15000" << endl;
        cout << "5. Mie Ayam      - Rp 13000" << endl;
        cout << "0. Selesai & Bayar" << endl;
        cout << "===============================" << endl;
        
        cout << "Pilih menu (0-5): ";
        cin >> pilih;

        if (pilih == 1) {
            cout << "Beli berapa porsi Soto: ";
            cin >> jumlah;
            harga = 15000 * jumlah;
            total = total + harga;
            cout << "Subtotal: Rp " << harga << endl;
        } 
        else if (pilih == 2) {
            cout << "Beli berapa porsi Rawon: ";
            cin >> jumlah;
            harga = 20000 * jumlah;
            total = total + harga;
            cout << "Subtotal: Rp " << harga << endl;
        } 
        else if (pilih == 3) {
            cout << "Beli berapa porsi Bakso: ";
            cin >> jumlah;
            harga = 12000 * jumlah;
            total = total + harga;
            cout << "Subtotal: Rp " << harga << endl;
        } 
        else if (pilih == 4) {
            cout << "Beli berapa porsi Nasi Goreng: ";
            cin >> jumlah;
            harga = 15000 * jumlah;
            total = total + harga;
            cout << "Subtotal: Rp " << harga << endl;
        } 
        else if (pilih == 5) {
            cout << "Beli berapa porsi Mie Ayam: ";
            cin >> jumlah;
            harga = 13000 * jumlah;
            total = total + harga;
            cout << "Subtotal: Rp " << harga << endl;
        } 
        else if (pilih == 0) {
            break;
        } 
        else {
            cout << "Menu tidak ada, pilih lagi!" << endl;
        }

        cout << endl;
    }

    cout << "===============================" << endl;
    cout << "Total yang harus dibayar: Rp " << total << endl;
    cout << "Masukkan uang bayar: Rp ";
    cin >> bayar;

    if (bayar >= total) {
        kembalian = bayar - total;
        cout << "Kembalian: Rp " << kembalian << endl;
        cout << "Terima kasih sudah makan disini!" << endl;
    } 
    else {
        kurang = total - bayar;
        cout << "Uang anda kurang Rp " << kurang << endl;
    }

    system("pause");
    return 0;
}
