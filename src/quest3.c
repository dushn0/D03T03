#include <stdio.h>

int fibonachi(int a, int b, int n);

int main() {
    int n, a = 0, b = 1, result;
    if (scanf("%d", &n) != 1) {
        printf("n/a");
        return 0;
    } else {
        result = fibonachi(a, b, n);
    }
    if (result == -1) {
        printf("n/a");
    } else {
        printf("%d", result);
    }
    return 1;
}

int fibonachi(int a, int b, int n) {
    int MAX_INT = 2147483647;
    if (n == 0) {
        return a;
    } else if (b > MAX_INT - a) {
        return -1;
    } else {
        return fibonachi(b, a + b, n - 1);
    }
}