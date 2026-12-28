// bitwise operators

#include<iostream>
using namespace std;

int main() {
    int a = 4, b = 8;
    
    // bitwise AND
    cout << (a & b) << endl;

    // bitwise OR
    cout << (a | b) << endl;

    // bitwise XOR
    cout << (a ^ b) << endl;

    // left shift
    cout << (a << 1)<< endl;
    cout << (b << 1)<< endl;

    // right shift
    cout << (a >> 1) << endl;
    cout << (b >> 1) << endl;

}