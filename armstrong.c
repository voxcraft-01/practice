#include <stdio.h>

int main () {

    int n;
    printf ("Enter the number : ");
    scanf ("%d", &n);

    int count = 0, sum = 0;

    for (int i = n; i > 0; i = i/10){

        count ++;
    }

    for (int i = 0; i > 0; i = i/10){

        int digit = i % 10;
        sum = sum + pow (digit, count);
    }

    if (sum == n)
    printf ("The number is an armstrong number\n");

    else 
    printf ("The number is not an armstrong number\n");

    return 0;
}