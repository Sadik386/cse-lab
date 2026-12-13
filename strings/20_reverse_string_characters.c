/*
 * Problem 20: Reverse String Characters
 *
 * Question / Logic:
 *   Space shoho string input niye (fgets), length ber kore
 *   shesh theke shuru porjonto print kora.
 *
 * Dry Run:
 *   Input: "hello world\n"
 *   Length loop ('\0' ar '\n' ag porjonto): length = 11
 *   Loop i = 10 down to 0: 'd','l','r','o','w',' ','o','l','l','e','h'
 *   Output: dlrow olleh
 */

#include <stdio.h>

int main() {
    char str[1000];
    fgets(str, sizeof(str), stdin);

    int length = 0;
    while (str[length] != '\0' && str[length] != '\n') {
        length++;
    }

    for (int i = length - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    return 0;
}
