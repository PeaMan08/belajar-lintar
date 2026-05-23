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
int partisi(mahasiswa* arr, int low, int high) {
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

void quicksort(mahasiswa* arr, int low, int high) {
    if (low < high) {
        int pi = partisi(arr, low, high);
        quicksort(arr,low, pi - 1);
        quicksort(arr, pi + 1, high);
    }
}

//quick sort berdasarkan nim (ascending)
int partisi(mahasiswa* arr, int low, int high) {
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
 void quicksortnim(mahasiswa* arr, int low, int high) {
    if (low < high) {
        int pi = partisi(arr, low, high);
        quicksortnim(arr, low, pi - 1);
        quicksortnim(arr, pi + 1, high);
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
    
 

