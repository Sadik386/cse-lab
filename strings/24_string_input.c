/*
 * Problem 24: String Input
 *
 * Question / Logic:
 *   Space shoho ekta string input niye (fgets) trailing '\n' chara print kora.
 *
 * Dry Run:
 *   Input: "Hello World\n"
 *   i = 0..10: 'H'..'d' print kore; i = 11 e '\n' pele loop stop
 *   Output: Hello World
 */

#include <stdio.h>

int main() {
    char str[1000];
    fgets(str, sizeof(str), stdin);

    int i = 0;
    while (str[i] != '\0' && str[i] != '\n') {
        printf("%c", str[i]);
        i++;
    }
    return 0;
}
