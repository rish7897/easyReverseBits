#include<iostream>
using namespace std;

int reverseBits(int n) {
    int reversedBits = 0;
    int count = 1;
    while(count++ <= 32){
        reversedBits = (reversedBits << 1);
        reversedBits += (n % 2);
        n = n >> 1;
    }
    return reversedBits;
}