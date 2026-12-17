// Factorial Function

#include <stdio.h>

int factorial(int n, int fac){

    if (n == 0) {
        fac = 1;
    } else {
        fac = n;
        while (n > 1) {
            fac = fac * (n - 1);
            n--;
        }
    }
    
    return fac;
}

int main() {

    int n;
    int fac;

    printf("Enter your Number: ");
    scanf("%d", &n);

    fac = factorial(n, fac);

    printf("%d! = %d", n, fac);
    
    return 0;
}