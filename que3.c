#include <stdio.h>

void reverse(char s[]) {
    int i, j;
    char temp;

    for(j = 0; s[j] != '\0'; j++);

    j = j - 1;  

    // String Reverse ho rha he

    for(i = 0; i < j; i++, j--) {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }
}

int main() {
    char str[100];

    printf("Enter a string: ");
    scanf("%[^\n]", str);

    reverse(str);

    printf("Reversed string: %s", str);


}
