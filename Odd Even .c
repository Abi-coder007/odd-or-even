#include <stdio.h>
int main() {
    int n ,num ,i;
    printf("how much number you want to check");
    scanf("%d",&n);
    for (i = 0; i < n; i++) {
        printf("enter a number%d:",i + 1);
        scanf("%d", &num);
        if (num % 2 == 0)
            printf("%d is even\n",num);
        else
            printf("%d is odd\n",num);
    }
    
    return 0;
}

/*
how much number you want to check2
enter a number1:7
7 is odd
enter a number2:6
6 is even
*/