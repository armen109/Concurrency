#include <iostream>
#include <pthread.h>
using namespace std;

unsigned long long numerator = 1;
unsigned long long denominator = 1;

void* computeNumerator(void* arg) {
    int n = *(int*)arg;
    numerator = 1;
    for (int i = 1; i <= n; i++) {
        numerator *= i;
    }
    return nullptr;
}

struct DenomData {
    int n;
    int r;
};

void* computeDenominator(void* arg) {
    DenomData* data = (DenomData*)arg;
    int q = data->n - data->r;
    denominator = 1;
    for (int i = 1; i <= q; i++) {
        denominator *= i;
    }
    return nullptr;
}

int main() {
    int n, r;
    cout << "Enter n and r: ";
    cin >> n >> r;

    if (r > n) {
        cout << "r cannot be greater than n." << endl;
        return 1;
    }

    pthread_t thread1, thread2;

    DenomData dData = {n, r};

    pthread_create(&thread1, nullptr, computeNumerator, &n);
    pthread_create(&thread2, nullptr, computeDenominator, &dData);

    pthread_join(thread1, nullptr);
    pthread_join(thread2, nullptr);

    unsigned long long permutation = numerator / denominator;
    cout << "P(" << n << "," << r << ") = " << permutation << endl;

    return 0;
}
