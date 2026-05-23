#include <iostream>
#include <conio.h>
using namespace std;

int main() 
{
    int laci [5];
    int total = 0;

    cout <<"Data array\n: ";
    for(int i=0;i<5;i++) {
        cout <<"masukan nilai laci ["<<i+1<<"] :" ;
        cin >> laci[i];
        total+=laci[i];

    } 
    cout <<"\n\nTotal Keseluruhan: "<<total;
    getch();
    return 0;
}