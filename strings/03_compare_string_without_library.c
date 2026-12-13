/*
 * Problem 03: Compare String Without Library
 *
 * Question / Logic:
 *   strcmp() chara 2 ta string soman kina character-by-character compare kore
 *   Equal ba Not Equal print kora.
 *
 * Dry Run:
 *   Input: str1 = "cat", str2 = "car" (equal = 1)
 *   i = 0: 'c' == 'c', i = 1: 'a' == 'a', i = 2: 't' != 'r' -> equal = 0, break
 *   Output: Not Equal (ar "hello", "hello" hole i = 0..4 sob mile '\0' e loop sesh hoy -> Equal)
 */

#include <stdio.h>

int main() {
    char str1[100], str2[100];
    scanf("%s", str1);
    scanf("%s", str2);

    int i = 0, equal = 1;
    while (str1[i] != '\0' || str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            equal = 0;
            break;
        }
        i++;
    }

    if (equal) {
        printf("Equal");
    } else {
        printf("Not Equal");
    }
    return 0;
}
