// prints hello world and prime numbers 0-20
#include <iostream>
using namespace std;

int primes() {
   int n = 2;

    while (n < 20) {
        int num_divisors = 0;
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0)
                num_divisors++;
        }
        if (num_divisors == 0)
            cout << n << " ";
        n++;
    }
    cout << endl;
    return 0;
}

int hello() {
    cout << "hello world!" << endl;
    return 0;
}

int main() {
    hello();
    primes();
    return 0;
}