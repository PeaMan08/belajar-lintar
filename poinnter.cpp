#include <iostream>
using namespace std;
int main() {

int *p, a=35, b;
p=&a;
b=*p;

cout << "Nilai a: " << a << endl;
cout << "alamat" << p << endl;
cout << "Nilai b: " << b << endl;

    return 0;
}