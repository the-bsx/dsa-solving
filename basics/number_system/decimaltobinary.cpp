#include<iostream>
using namespace std;

int main() {
    // decimal to binary conversions
    int decimalValue;
     int result = 0;
     int  power = 1;
    
    cout<< "Enter the decimal value: ";
    cin >> decimalValue;

    while (decimalValue > 0)
    {
        int remainder = decimalValue % 2;
        decimalValue /= 2;
        result += (remainder * power);
        power = power * 10;
    }

    cout <<" in binary: "<< result;
    
}