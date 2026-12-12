#include<stdio.h>

int main() {
    int tot, hrs, mins, secs;
    printf("Enter total seconds:");
    scanf("%d", &tot);
    hrs = tot / 3600;
    mins = (tot % 3600) / 60;
    secs = tot % 60;
    printf("%d seconds = %d hours: %d minutes: %d seconds.\n", tot, hrs, mins, secs);
    return 0;
}