#include<iostream>
#include<string>
using namespace std;

struct tanggal {string hari, bulan, tahun;};
struct kodebuku {string rak, kategori;};

struct peminjaman {
    string nama ="";
    string nim;
    tanggal tgl;
    kodebuku kode;
};

int main(){
     peminjaman perpus[10];
     int pilihan,indeks;

     do{
        cout<<"\nMenu\n 1.Add/edit\n 2.View\n 3.Delete\n 4.Exit\npilih(1-4): ";
        cin>> pilihan;
        if (pilihan == 1) {
            cout << "pilih indeks (0-9): ";
            cin >> indeks;
            cin.ignore();

            cout <<"Nama peminjam: "; getline(cin, perpus[indeks].nama);
            cout<<"NIM: "; getline(cin, perpus[indeks].nim);
            cout<<" Tgl (DD MM YYYY) : ";
            cin >> perpus[indeks].tgl.hari>> perpus[indeks].tgl.bulan>> perpus[indeks].tgl.tahun;

            cout<<"Rak & Kategori (r/u): ";
            cin >> perpus[indeks].kode.rak >> perpus[indeks].kode.kategori;
            cout << "Data Tersimpan di Indeks " << indeks << "!\n";
        }
        else if (pilihan == 2) {
            cout <<"\n-- Data Perpustakaan --\n";
            for (int i =0; i<10; i++) {
                if (perpus[i].nama !="") {
                    cout << "["<< i <<"]" << perpus[i].nama << "|" << perpus[i].nim
                    << "|" << perpus[i].tgl.hari << "/" << perpus[i].tgl.bulan
                    << perpus[i].tgl.tahun << "|" << perpus[i].kode.rak << "-" << perpus[i].kode.kategori<< "\n";

                }
            }
        }
        else if (pilihan == 3) {
            cout << "Hapus data di indeks (0-9): ";
            cin >> indeks;
            perpus[indeks].nama = "";
            cout <<"data indeks "<< indeks << "berhasil dihapus!\n";
        }

     }while (pilihan !=4);
     return 0;
}