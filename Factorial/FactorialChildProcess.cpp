#include <iostream>
#include <cstdlib>
using namespace std;

long long factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

int main(int argc, char* argv[]) {
    int n = atoi(argv[1]);
    long long result = factorial(n);

    cout << result << endl; 
    return 0;
}
