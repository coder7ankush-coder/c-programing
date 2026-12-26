#include <stdio.h>

int fact(int n) {
    if (n == 0) return 1;      // Brake
    return n * fact(n - 1);    // Khud ko call
}
int main() {
    int a = 5;
    // 'a' ki copy gayi
    int b=fact(a);
    printf("Original: %d\n", b); // Output: 5 (Safe hai!)
    // Output: 25 (Naya result mil gaya)
    return 0;
}