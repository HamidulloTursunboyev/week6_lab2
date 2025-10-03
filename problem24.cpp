#include <iostream>
#include <cmath>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int reverseNumber(int n) {
    int rev = 0;
    while (n > 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    return rev;
}

bool isEmirp(int n) {
    if (!isPrime(n)) return false;
    int rev = reverseNumber(n);
    if (rev == n) return false;
    return isPrime(rev);
}

int main() {
    int count = 0;
    int num = 2;

    while (count < 100) {
        if (isEmirp(num)) {
            cout << num << " ";
            count++;
            if (count % 10 == 0) cout << endl;
        }
        num++;
    }

    return 0;
}
