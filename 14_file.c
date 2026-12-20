#include <stdio.h>

int main() {
    char filename[100];
    printf("Enter filename: ");
    scanf("%99s", filename);
    FILE *file = fopen(filename, "r");
    if (file == NULL){
        printf("Could not open file.\n");
        return 0;
    }
    int ch, chars = 0, words = 0, lines = 0, in_word = 0;
    while ((ch=fgetc(file)) != EOF){
        chars++;
        if (ch == '\n'){
            lines++;
        }
        if (ch == ' ' || ch == '\n'){
            in_word = 0;
        } 
        else if (in_word == 0){
            in_word = 1;
            words++;
        }
    }
    fclose(file);
    printf("Characters: %d\n", chars);
    printf("Words: %d\n", words);
    printf("Lines: %d\n", lines);
    return 0;
}