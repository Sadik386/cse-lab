/*
 * Problem 25: String Length
 *
 * Question / Logic:
 *   strlen() chara ekta string er length ('\0' ar '\n' baad diye
 *   character count) ber kora.
 *
 * Dry Run:
 *   Input: "Hello\n"
 *   length: 0('H') -> 1('e') -> 2('l') -> 3('l') -> 4('o') -> 5('\n' stop)
 *   Output: 5
 */

#include <stdio.h>

int main() {
    char str[1000];
    fgets(str, sizeof(str), stdin);

    int length = 0;
    while (str[length] != '\0' && str[length] != '\n') {
        length++;
    }

    printf("%d", length);
    return 0;
}
