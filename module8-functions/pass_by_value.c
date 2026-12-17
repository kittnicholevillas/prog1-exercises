// Pass-By-Value Demo

#include <stdio.h>

void tryToDouble(int num) {

    num = num * 2;

    printf("\n\nInside tryToDouble\ndoubled value = %d\n", num);
    
}

int main() {

    int num;

    printf("Before calling tryToDouble:\nnum = ");
    scanf("%d", &num);

    tryToDouble(num);

    printf("\nAfter calling tryToDouble\nnum = %d", num);
    
    return 0;
}