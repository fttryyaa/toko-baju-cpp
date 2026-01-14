#include <iostream>
using namespace std;

string baju[5] = {"Tunik", "Sweater", "Koko", "Kemeja", "Blouse"};
string celana[5] = {"High Waist", "Kulot", "Jeans", "Chino", "Cargo"};
string kerudung[5] = {"Pashmina", "Segiempat", "Rabbani", "Tie Be Mine", "Bergo"};
string ukuran[5] = {"XS", "S", "M", "L", "XL"};
string warna[6] = {"Putih", "Cream", "Hitam", "Sky Blue", "Hazelnut", "Pink"};

int hargabaju[5] = {200000, 134000, 240000, 190000, 200000};
int hargacelana[5] = {90000, 78000, 120000, 150000, 67000};
int hargakerudung[5] = {55000, 30000, 78000, 50000, 35000};

string dataPakaian[100];
string dataUkuran[100];
string dataWarna[100];
int dataHarga[100];
int jumlahItem = 0;

string namaPelanggan[100];
int awalIndex[100];
int akhirIndex[100];
int jumlahPelanggan = 0;

int pendapatan = 0;

void menu(){
    cout << "\n============================================\n";
    cout << "=============== PIETERS WEAR ===============\n";
    cout << "============================================\n";
    cout << "1. Katalog Pieters Wear\n";
    cout << "2. Menampilkan Ringkasan\n";
    cout << "3. Keluar\n";
    cout << "Masukan Pilihan Anda: ";
}

void katalog(){
    int jenisPakaian, jenisItem;
    char pilihan;

    cout << "\n--------------------------------------------\n";
    cout << "Nama pelanggan      : ";
    cin.ignore();
    getline(cin, namaPelanggan[jumlahPelanggan]);
    cout << "--------------------------------------------\n";

    awalIndex[jumlahPelanggan] = jumlahItem;

    do{
        do{
            cout << "\n============================================\n";
            cout << "           ...Item Yang Tersedia...         \n";
            cout << "============================================\n";
            cout << "1. Baju\n";
            cout << "2. Celana\n";
            cout << "3. Kerudung\n";
            cout << "--------------------------------------------\n";
            cout << "Jenis Pakaian yang dipilih: ";
            cin >> jenisPakaian;
            cout << "============================================\n";

            if (jenisPakaian == 1){
                do{
                    cout << "\n--------------------------------------------\n";
                    cout << "             ...Pilihan Baju...             \n";
                    cout << "--------------------------------------------\n";
                    for (int i = 0; i < 5; i++)
                        cout << i + 1 << ". " << baju[i] << " - " << hargabaju[i] << "\n";

                    cout << "--------------------------------------------\n";
                    cout << "Pilih baju: ";
                    cin >> jenisItem;
                    cout << "--------------------------------------------\n";
                } while (jenisItem < 1 || jenisItem > 5);

                dataPakaian[jumlahItem] = baju[jenisItem - 1];
                dataHarga[jumlahItem] = hargabaju[jenisItem - 1];

            } else if (jenisPakaian == 2){
                do{
                    cout << "\n--------------------------------------------\n";
                    cout << "             ...Pilihan Celana...           \n";
                    cout << "--------------------------------------------\n";
                    for (int i = 0; i < 5; i++)
                        cout << i + 1 << ". " << celana[i] << " - " << hargacelana[i] << "\n";

                    cout << "--------------------------------------------\n";
                    cout << "Pilih celana: ";
                    cin >> jenisItem;
                    cout << "--------------------------------------------\n";
                } while (jenisItem < 1 || jenisItem > 5);

                dataPakaian[jumlahItem] = celana[jenisItem - 1];
                dataHarga[jumlahItem] = hargacelana[jenisItem - 1];

            } else if (jenisPakaian == 3){
                do{
                    cout << "\n--------------------------------------------\n";
                    cout << "            ...Pilihan Krudung...           \n";
                    cout << "--------------------------------------------\n";
                    for (int i = 0; i < 5; i++)
                        cout << i + 1 << ". " << kerudung[i] << " - " << hargakerudung[i] << "\n";

                    cout << "--------------------------------------------\n";
                    cout << "Pilih kerudung: ";
                    cin >> jenisItem;
                    cout << "--------------------------------------------\n";
                } while (jenisItem < 1 || jenisItem > 5);

                dataPakaian[jumlahItem] = kerudung[jenisItem - 1];
                dataHarga[jumlahItem] = hargakerudung[jenisItem - 1];
            }
        } while (jenisPakaian < 1 || jenisPakaian > 3);

        int pilihUkuran, pilihWarna;

        do{
            cout << "\n--------------------------------------------\n";
            cout << "            ...Pilihan Ukuran...            \n";
            cout << "--------------------------------------------\n";
            for (int i = 0; i < 5; i++)
                cout << i + 1 << ". " << ukuran[i] << "\n";
            cout << "--------------------------------------------\n";
            cout << "Pilih ukuran: ";
            cin >> pilihUkuran;
            cout << "--------------------------------------------\n";
        } while (pilihUkuran < 1 || pilihUkuran > 5);

        do{
            cout << "\n--------------------------------------------\n";
            cout << "            ...Pilihan Warna...             \n";
            cout << "--------------------------------------------\n";
            for (int i = 0; i < 6; i++)
                cout << i + 1 << ". " << warna[i] << "\n";
            cout << "--------------------------------------------\n";
            cout << "Pilih warna: ";
            cin >> pilihWarna;
            cout << "--------------------------------------------\n";
        } while (pilihWarna < 1 || pilihWarna > 6);

        dataUkuran[jumlahItem] = ukuran[pilihUkuran - 1];
        dataWarna[jumlahItem] = warna[pilihWarna - 1];

        jumlahItem++;

        cout << "Beli lagi? (y/n): ";
        cin >> pilihan;

    } while (pilihan == 'y' || pilihan == 'Y');

    akhirIndex[jumlahPelanggan] = jumlahItem - 1;
    jumlahPelanggan++;
}

void tampilkanNota(){
    int pengurangan = jumlahPelanggan - 1;
    int total = 0;

    if (pengurangan < 0) {
        return;
    }

    cout << "\n============================================\n";
    cout << "---------------- NOTA BELANJA --------------\n";
    cout << "============================================\n";
    cout << "Nama Pelanggan : " << namaPelanggan[pengurangan] << "\n";
    cout << "--------------------------------------------\n";

    for (int i = awalIndex[pengurangan]; i <= akhirIndex[pengurangan]; i++){
        cout << "Pembelian " << i + 1 << "\n";
        cout << "Item   : " << dataPakaian[i] << "\n";
        cout << "Ukuran : " << dataUkuran[i] << "\n";
        cout << "Warna  : " << dataWarna[i] << "\n";
        cout << "Harga  : Rp." << dataHarga[i] << "\n";
        cout << "--------------------------------------------\n";
        total += dataHarga[i];
    }

    cout << "TOTAL BAYAR : Rp." << total << "\n";
    cout << "============================================\n";
}

void ringkasan(){
    cout << "\n============================================\n";
    cout << "---------------- RINGKASAN HARIAN ----------\n";
    cout << "============================================\n";

    if (jumlahPelanggan == 0){
        cout << "Belum ada transaksi.\n";
        return;
    }

    pendapatan = 0;

    for (int i = 0; i < jumlahPelanggan; i++){
        cout << "\nNama Pelanggan : " << namaPelanggan[i] << "\n";
        cout << "--------------------------------------------\n";

        int totalPelanggan = 0;

        for (int i = awalIndex[i]; i <= akhirIndex[i]; i++){
            cout << "Pembelian " << i + 1 << "\n";
            cout << "Item   : " << dataPakaian[i] << "\n";
            cout << "Ukuran : " << dataUkuran[i] << "\n";
            cout << "Warna  : " << dataWarna[i] << "\n";
            cout << "Harga  : Rp." << dataHarga[i] << "\n";
            cout << "--------------------------------------------\n";

            totalPelanggan += dataHarga[i];
        }

        cout << "Total Belanja : Rp." << totalPelanggan << "\n";
        pendapatan += totalPelanggan;
        cout << "============================================\n";
    }

    cout << "\nTOTAL PENDAPATAN TOKO : Rp." << pendapatan << "\n";
    cout << "--------------------------------------------\n";
}

int main(){
    int pilih;
    do{
        menu();
        cin >> pilih;

        if (pilih == 1){
            katalog();
            tampilkanNota();
        } else if (pilih == 2){
            ringkasan();
        } else if (pilih == 3){
            cout << "Terima kasih telah berbelanja.\n";
        }
    } while (pilih != 3);
}
