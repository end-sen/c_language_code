#include <stdio.h>

int main() {
    char str[] = "The quick brown fox jumps over the lazy dog";
    int alphabet[26] = {0};
    int i, index;
    for(i = 0; str[i] != '\0'; i++) {
        char ch = str[i];
        if (ch >= 'A' && ch <= 'Z') {
            index = ch - 'A'; 
        } else if (ch >= 'a' && ch <= 'z') {
            index = ch - 'a';  
        } else {
            continue;  
        }
        
        alphabet[index] = 1;  
    }
    for(i = 0; i < 26; i++) {
        if(alphabet[i] == 0) {
            printf("not pangram\n");
            return 0;
        }
    }

    printf("pangram\n");
    return 0;
}

