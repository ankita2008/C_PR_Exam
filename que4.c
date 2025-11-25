#include <stdio.h>

int main() {
    int arr[100], n, i;
    int *p;   

    printf("How many Element: ");
    scanf("%d", &n);

    printf("Enter numbers:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    p = arr;  // pointer ko array ke first element par rkh diya he

    printf("Squares:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", p[i] * p[i]);   // squre ho rha he
    }

}
