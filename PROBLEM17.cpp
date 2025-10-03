#include <iostream>
using namespace std;

bool isPalindrome(int n) {
    int original = n, rev = 0;
    while (n > 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    return original == rev;
}

int main() {
    int count = 0;
    int num = 2;
    while (count < 50) {
        if (num % 2 == 0 && isPalindrome(num)) {
            cout << num << "\t";
            count++;
            if (count % 5 == 0) cout << endl;
        }
        num++;
    }
    return 0;
}
