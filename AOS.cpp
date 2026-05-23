#include<iostream>
using namespace std;

struct buku{
    char judul[15];
    int tahun_terbit;
    int harga;
};

int main(){
    buku book;
    cout<<"Judul Buku: ";
    cin>>book.judul;

    cout<<"Tahun Terbit buku: ";
    cin>>book.tahun_terbit;

    cout<<"Harga Buku:";
    cin>>book.harga;

    cout<<"Judul buku: \n"<<book.judul<<endl;
    cout<<"Tahun Terbit Buku: \n"<<book.tahun_terbit<<endl;
    cout<<"Harga buku: "<<book.harga<<endl;
 
    return 0;
}