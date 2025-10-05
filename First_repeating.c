#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int freq[26] = {0};  
    int i;
    char firstRepeating = '\0';

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {  
            freq[str[i] - 'a']++;
            if (freq[str[i] - 'a'] == 2) {    
                firstRepeating = str[i];
                break;
            }
        }
    }

    if (firstRepeating)
        printf("The first repeating lowercase alphabet is: %c\n", firstRepeating);
    else
        printf("No repeating lowercase alphabet found.\n");

    return 0;
}
