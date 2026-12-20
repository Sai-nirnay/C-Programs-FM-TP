#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    printf("Enter a string: ");
    scanf("%199s", str);
    int n = strlen(str);

    printf("Compressed string: ");
    for (int i = 0; i < n; i++){
        int count = 1;
        while (str[i] == str[i+1]){
            count++;
            i++;
        }
        printf("%c%d", str[i], count);
    }
    return 0;
}