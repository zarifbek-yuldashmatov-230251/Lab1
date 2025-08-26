//
//  main.cpp
//  Problem_3
//
//  Created by ZARIFBEK YULDASHMATOV on 26/08/25.
//

#include <iostream>
using namespace std;

// Function to check if a number is prime
bool isPrime(int x) {
    if (x <= 1) return false;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return false;
    }
    return true;
}//

int main() {
    int n;
    cin >> n;

    for (int i = 2; i <= n; i++) {
        if (isPrime(i)) {
            cout << i << " ";
        }
    }
    cout << endl;
    return 0;
}

