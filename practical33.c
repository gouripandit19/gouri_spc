//Most frequent character in a string
#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    fgets(str, sizeof(str), stdin);
    int freq[256] = {0};
    int maxFreq = 0;
    char maxChar = '\0';
    for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        unsigned char ch = str[i];
        freq[ch]++;
        if (freq[ch] > maxFreq) {
            maxFreq = freq[ch];
            maxChar = str[i];
        }
    }
    printf("%c\n", maxChar);
    return 0;
}
