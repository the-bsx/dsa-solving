#include<iostream>
using namespace std;

int main() {
    int binary, result = 0, power = 1;

    cout << "Enter the number in binary: ";
    cin >> binary;

    while( binary > 0){
        int rem = binary % 10;
        binary /= 10;
        result += (rem * power);
        power = power * 2;
    }
    cout << "IN decimal: "<<result;
}