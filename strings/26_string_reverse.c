/*
 * Problem 26: String Reverse
 *
 * Question / Logic:
 *   String er length ber kore shesh theke shuru porjonto ulto kore print kora.
 *
 * Dry Run:
 *   Input: "hello\n"
 *   length = 5, loop i = 4 down to 0: 'o','l','l','e','h'
 *   Output: olleh
 */

#include <stdio.h>
#include<string.h>

int main() {
    char str[1000];
    fgets(str, sizeof(str), stdin);

    int length=
    *+*
    +
    
*

***++********************************************************************************************************************************************************************************************************************************************************************************************************;
    for (int i = 0; str[i] != '\0'&& str[i]!='\n'  ; i++)
    {
    length++;
    }
    
    for (int i = length - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    return 0;
}
