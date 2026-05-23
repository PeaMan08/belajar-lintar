#include <iostream>
using namespace std;

// Deklarasi array dan jumlah data secara global
int arr[100];
int arr_awal[100];
int n;

// ==========================================
// FUNGSI PENDUKUNG: TUKAR DATA
// ==========================================
void tukar(int a, int b) {
    int temp = arr[a];
    arr[a] = arr[b];
    arr[b] = temp;
}

// ==========================================
// 1. ALGORITMA INSERTION SORT
// ==========================================
void insertion_sort() {
    for (int i = 1; i < n; i++) {
        int temp = arr[i];
        int j = i - 1;
        
        // Geser elemen yang lebih besar dari temp ke kanan
        while (j >= 0 && arr[j] > temp) {
            arr[j + 1] = arr[j];
            j--;
        }
        // Sisipkan temp di posisi yang tepat
        arr[j + 1] = temp;
    }
    cout << "\n[!] Insertion Sort selesai dieksekusi.\n";
}

// ==========================================
// 2. ALGORITMA QUICK SORT
// ==========================================
void quick_sort(int L, int R) {
    if (L >= R) return; // Base case agar tidak error
    
    int i = L;
    int j = R;
    int pivot = arr[(L + R) / 2]; // Ambil nilai tengah sebagai pivot
    
    while (i <= j) {
        while (arr[i] < pivot) i++;
        while (arr[j] > pivot) j--;
        
        if (i <= j) {
            tukar(i, j);
            i++;
            j--;
        }
    }
    
    // Rekursif untuk sub-array kiri dan kanan
    if (L < j) quick_sort(L, j);
    if (i < R) quick_sort(i, R);
}

// ==========================================
// FUNGSI PENDUKUNG: INPUT DATA
// ==========================================
void input_data() {
    cout << "\n--- INPUT DATA ---\n";
    cout << "Masukkan jumlah data (maks 100): ";
    cin >> n;
    
    for (int i = 0; i < n; i++) {
        cout << "Masukkan data ke-" << (i + 1) << ": ";
        cin >> arr[i];
        arr_awal[i] = arr[i]; // Simpan salinan untuk fitur 'Acak'
    }
    cout << "[!] Data berhasil disimpan.\n";
}

// ==========================================
// FUNGSI PENDUKUNG: TAMPILKAN DATA
// ==========================================
void tampilkan_data() {
    cout << "\n--- DATA SAAT INI ---\n";
    if (n == 0) {
        cout << "[!] Belum ada data. Silakan input dulu!\n";
        return;
    }
    
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

// ==========================================
// FUNGSI PENDUKUNG: ACAK DATA (RESET)
// ==========================================
void acak_data() {
    if (n == 0) {
        cout << "\n[!] Belum ada data untuk diacak.\n";
        return;
    }
    
    for (int i = 0; i < n; i++) {
        arr[i] = arr_awal[i];
    }
    cout << "\n[!] Data sudah dikembalikan ke susunan urutan awal!\n";
}

// ==========================================
// PROGRAM UTAMA (MAIN MENU)
// ==========================================
int main() {
    int pilihan;
    n = 0; // Inisialisasi awal
    
    do {
        cout << "\n================================\n";
        cout << "       MENU SORTING KHUSUS      \n";
        cout << "================================\n";
        cout << "1. Input Data\n";
        cout << "2. Jalankan Insertion Sort\n";
        cout << "3. Jalankan Quick Sort\n";
        cout << "4. Tampilkan Data\n";
        cout << "5. Kembalikan ke Data Awal\n";
        cout << "6. Keluar\n";
        cout << "Pilih menu (1-6): ";
        cin >> pilihan;
        
        switch (pilihan) {
            case 1:
                input_data();
                break;
            case 2:
                if (n > 0) insertion_sort();
                else cout << "\n[!] Input data dulu bro!\n";
                break;
            case 3:
                if (n > 0) {
                    quick_sort(0, n - 1);
                    cout << "\n[!] Quick Sort selesai dieksekusi.\n";
                } else {
                    cout << "\n[!] Input data dulu bro!\n";
                }
                break;
            case 4:
                tampilkan_data();
                break;
            case 5:
                acak_data();
                break;
            case 6:
                cout << "\n[!] Keluar dari program. Thanks!\n";
                break;
            default:
                cout << "\n[!] Pilihan nggak valid, masukin angka 1-6 aja.\n";
        }
    } while (pilihan != 6);
    
    return 0;
}