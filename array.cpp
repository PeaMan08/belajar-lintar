#include <iostream>
using namespace std;

int main () {
    int nilai[5];

    nilai[0] = 32;
    nilai[1] = 24;
    nilai[2] = 33;
    nilai[3] = 34;
    nilai[4] = 44;

    for(int i = 0; i<5; i++){
        printf("nilai ke-%d: %d\n", i, nilai[i]);
    }
    
    return 0;
}