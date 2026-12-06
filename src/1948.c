#include <stdio.h>

int div(int devider, int devisor);

int main(void) {
    int devider, devisor = 2, quotient;
    int flag = 1;
    scanf("%d", &devider);
    if (devider == 1) {
        printf("%d", devider);
        return 1;
    }
    while (flag == 1) {
        quotient = div(devider, devisor);
        if (quotient != 0) {
            if (quotient == 1) {
                printf("%d", devisor);
                flag = 0;
            } else if (quotient > devisor) {
                devider = quotient;
                devisor = 2;
            } else {
                printf("%d", quotient);
                flag = 0;
            }
        } else {
            devisor += 1;
        }
    }
    return 1;
}

int div(int devider, int devisor) {
    int quotient = 0;
    while (devider > 0) {
        devider -= devisor;
        quotient += 1;
    }
    if (devider != 0) {
        quotient = 0;
    }
    return quotient;
}