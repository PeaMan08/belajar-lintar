#include <iostream>
#include <conio.h>
using namespace std;

int main(){
    int matrik [3][4] ={{0,1,2,3},{5,6,7,8}, {9,10,11,12}} ;
    int i, j;
    cout <<"Matrix 3x4\n";
    cout<< "==========\n";
    for (i=0;i<3;i++) {
        for(j=0;j<4;j++){
            cout << "           " << matrik[i][j];
        }
        cout<< endl;
        }
        getch();
}   