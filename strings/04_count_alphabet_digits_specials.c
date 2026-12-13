/*
 * Problem 04: Count Alphabets, Digits and Special Characters
 *
 * Question / Logic:
 *   Ekta line (fgets) niye koita alphabet (A-Z/a-z), koita digit (0-9),
 *   ar koita special character (space shoho, '\n' baad) ache count kora.
 *
 * Dry Run:
 *   Input: "Hello 123!\n"
 *   'H','e','l','l','o' -> alphabets = 5
 *   ' ' -> specials = 1
 *   '1','2','3' -> digits = 3
 *   '!' -> specials = 2 ('\n' ignored)
 *   Output: Alphabets: 5, Digits: 3, Special Characters: 2
 */

#include <stdio.h>

int main() {
    char str[1000];
    fgets(str, sizeof(str), stdin);

    int alphabets = 0, digits = 0, specials = 0;
    for (int i = 0; str[i]!= '\0' && str[i]!='\n'; i++)
    {
        if (str[i]>='A'&&str[i]<='z')
        {
             alphabets++;
        }
        else if (str[i]>='0'&&str[i]<='9')
        {
            digits++;
        }
        else 
        {
            specials++;
        }
        
        
    }
    
    printf("Alphabets: %d\n", alphabets);
    printf("Digits: %d\n", digits);
    printf("Special Characters: %d", specials);
    return 0;
}
