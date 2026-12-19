#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

int main(){

int vow = 0, cons = 0, num = 0, sc = 0;
char s[1000];

printf("Enter a string:");
scanf("%999s", s);

int sl = strlen(s);

for(int i = 0 ; i < sl ;i++){ 

    if((s[i] >= 'a' && s[i]<='z')||(s[i] >= 'A' && s[i] <= 'Z')){
        if( s[i] == 'a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u' || s[i]=='A' || s[i]=='E' || s[i]=='I' || s[i]=='O' || s[i]=='U'){
            vow++;
        }
        else{
            cons++;
        }
    }
    else if(s[i] >= '0' && s[i] <='9'){
        num++;
    }
    else
        sc++;
}

printf("Number of Vowels: %d\nNumber of Consonants: %d\nNumber of numbers: %d\nNumber of special characters: %d\n", vow, cons, num, sc);

int index;
srand(time(NULL));

  for(int i=0 ; i < (sl-1) ; i++){  
    index = i + rand()%(sl-i);
    char temp = s[i];
    s[i] = s[index];
    s[index] = temp;
} 
printf("%s", s);

return 0;
}