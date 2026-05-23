#include <iostream>
using namespace std;

int main() {
    int arr[5]= {1,2,3,4,5};
    int *ptr = arr;

    cout << " nilai array pertama" << endl;
    for (int i=0; i<5; i++) {
        cout << " nilai array: " << *(ptr + i) << endl;
    }
     *(ptr + 4) = 99;
     cout << "\nnilai array yang sudah diubah: " << endl;
     for (int i=0; i<5; i++) {
        cout << " nilai array baru: " << *(ptr + i) << endl;

     }
     return 0;

}