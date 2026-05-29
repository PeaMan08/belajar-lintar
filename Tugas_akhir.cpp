#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// Struct data mahasiswa
struct mahasiswa{
    string nim;
    string nama;
    string jurusan;
    float ipk;
};

void tukar(mahasiswa* a, mahasiswa* b) {
    mahasiswa temp = *a;
    *a = *b;
    *b = temp;
}

// quick sort berdasarkan IPK ( Descending )
int partisiIPK(mahasiswa* arr, int low, int high) {
    float pivot = arr[high].ipk;
    int i= low -1;
    for (int j=low; j<high; j++) {
        if (arr[j].ipk > pivot) {
            i++;
            tukar(&arr[i], &arr[j]);
        }
}
tukar(&arr[i+1], &arr[high]);
return i + 1;
}

void quicksortIPK(mahasiswa* arr, int low, int high) {
    if (low < high) {
        int pi = partisiIPK(arr, low, high);
        quicksortIPK(arr, low, pi - 1);
        quicksortIPK(arr, pi + 1, high);
    }
}

//quick sort berdasarkan nim (ascending)
int partisiNIM(mahasiswa* arr, int low, int high) {
    string pivot = arr[high].nim;
    int i = low -1;
    for (int j=low; j < high; j++) {
        if (arr[j].nim < pivot) {
            i++;
            tukar(&arr[i], &arr[j]);
        }
    }
    tukar(&arr[i + 1], &arr[high]);
    return i + 1;
}
 void quicksortNIM(mahasiswa* arr, int low, int high) {
    if (low < high) {
        int pi = partisiNIM(arr, low, high);
        quicksortNIM(arr, low, pi - 1);
        quicksortNIM(arr, pi + 1, high);
    }
 }
 
 //Algoritma Binary search
 int binary(mahasiswa* arr, int low, int high, string  targetnim) {
    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid].nim == targetnim) return mid;
        if (arr[mid].nim < targetnim) low =mid + 1;
        else high = mid - 1;

        }
    return -1;
    }
    
    // REKURSIF
    void tampilterbalik (mahasiswa* arr, int n) {
        if (n == 0) return;
        cout << "NIM: " << arr [n-1].nim << " | Nama: " << arr [n-1].nama << " | IPK: " << arr [n-1].ipk << endl;
        tampilterbalik(arr, n - 1);
    }

    // Simpan ke file external
    void simpanfile(mahasiswa* arr, int n, string namafile) {
        ofstream file(namafile);
        if (file.is_open()) {
            for (int i=0; i<n; i++) {
                file << arr[i].nim << "," << arr[i].nama << "," << arr[i].jurusan << "," << arr[i].ipk <<"\n";
            }
            file.close();
            cout << " Data berhasil disimpaan ke " << namafile << "\n";
        } else {
            cout << " Gagal membuka file!\n";
        }

    }
 
 // MAIN FUNCTION 
 int main (){
    int kapasitas = 10000;
    mahasiswa* mhs = new mahasiswa [kapasitas];
    int jumlahData = 0;
    int pilihan;

    do { 
        cout << " \n=============================================\n";
        cout << " SISTEM PENGELOLAAN  DATA MAHASISWA \n";
        cout << "================================================\n";
        cout << " 1. Tambah Data Mahasiswa \n";
        cout << " 2. Tampilkan Data Mahasiswa \n";
        cout << " 3. Cari Mahasiswa \n";
        cout << " 4. Urutkan Data \n";
        cout << " 5. Hapus data NIM\n";
        cout << " 6. Tampilkan Data Terbalik \n";
        cout << " 7. Simpan & Keluar \n";
        cout << "================================================\n";
        cout << " Pilih menu (1-7): ";
        cin >> pilihan;

        cin.ignore(10000, '\n');

        switch (pilihan) {
            case 1: {
                if (jumlahData < kapasitas) {
                    cout << "\n-- TAMBAH DATA --\n";
                    cout << "Masukkan NIM     : ";
                    getline(cin, mhs[jumlahData].nim);
                    cout << "Masukkan Nama    : ";
                    getline(cin, mhs[jumlahData].nama);
                    cout << "Masukkan Jurusan : ";
                    getline(cin, mhs[jumlahData].jurusan);
                    cout << "Masukkan IPK     : ";
                    cin >> mhs[jumlahData].ipk;
                    
                    jumlahData++;
                    cout << "[Sukses] Data mahasiswa ditambahkan!\n";
                } else {
                    cout << "[Gagal] Kapasitas penuh (10.000 data maksimal).\n";
                }
                break;
            }
            case 2: {
                cout << "\n-- DATA MAHASISWA SAAT INI --\n";
                if (jumlahData == 0) {
                    cout << "Belum ada data.\n";
                } else {
                    for (int i = 0; i < jumlahData; i++) {
                        cout << i + 1 << ". NIM: " << mhs[i].nim 
                             << " | Nama: " << mhs[i].nama 
                             << " | Jurusan: " << mhs[i].jurusan 
                             << " | IPK: " << mhs[i].ipk << "\n";
                    }
                }
                break;
            }
            case 3: {
                if (jumlahData == 0) {
                    cout << "\nBelum ada data untuk dicari.\n";
                    break;
                }
                cout << "\n-- CARI MAHASISWA --\n";
                // WAJIB SORT NIM SEBELUM BINARY SEARCH
                quicksortNIM(mhs, 0, jumlahData - 1); 
                
                string targetNIM;
                cout << "Masukkan NIM yang dicari: ";
                getline(cin, targetNIM);
                
                int hasil = binary(mhs, 0, jumlahData - 1, targetNIM);
                if (hasil != -1) {
                    cout << "\n>> Ketemu! Nama: " << mhs[hasil].nama 
                         << " | Jurusan: " << mhs[hasil].jurusan 
                         << " | IPK: " << mhs[hasil].ipk << "\n";
                } else {
                    cout << "\n>> Data tidak ditemukan.\n";
                }
                break;
            }
            case 4: {
                if (jumlahData > 1) {
                    quicksortIPK(mhs, 0, jumlahData - 1);
                    cout << "[Sukses] Data diurutkan berdasarkan IPK (Tertinggi ke Terendah).\n";
                } else {
                    cout << "Data kurang dari 2, tidak perlu diurutkan.\n";
                }
                break;
            }
            case 5: {
                if (jumlahData == 0) {
                    cout << "\nBelum ada data untuk dihapus.\n";
                    break;
                }
                cout << "\n-- HAPUS DATA --\n";
                // WAJIB SORT NIM SEBELUM BINARY SEARCH
                quicksortNIM(mhs, 0, jumlahData - 1); 
                
                string targetNIM;
                cout << "Masukkan NIM mahasiswa yang ingin dihapus: ";
                getline(cin, targetNIM);

                // Cari lokasi data menggunakan Binary Search biar super cepat
                int indexHapus = binary(mhs, 0, jumlahData - 1, targetNIM);

                if (indexHapus != -1) {
                    // Geser elemen untuk menutup ruang kosong
                    for (int i = indexHapus; i < jumlahData - 1; i++) {
                        mhs[i] = mhs[i + 1];
                    }
                    jumlahData--; 
                    cout << "[Sukses] Data dengan NIM " << targetNIM << " berhasil dihapus!\n";
                } else {
                    cout << "[Gagal] Mahasiswa dengan NIM " << targetNIM << " tidak ditemukan.\n";
                }
                break;
            }
            case 6: {
                cout << "\n-- DATA TERBALIK (REKURSIF) --\n";
                if (jumlahData == 0) {
                    cout << "Belum ada data.\n";
                } else {
                    tampilterbalik(mhs, jumlahData);
                }
                break;
            }
            case 7: {
                cout << "\nMenyimpan data sebelum keluar...\n";
                simpanfile(mhs, jumlahData, "data_mahasiswa_final.txt");
                cout << "Keluar dari program. Mantap!\n";
                break;
            }
            default: {
                cout << "\nPilihan tidak valid. Pilih 1-7.\n";
                break;
            }
        }
    } while (pilihan != 7);

    // Dealokasi memori biar nggak bocor
    delete[] mhs; 
    
    return 0;
        
 }
