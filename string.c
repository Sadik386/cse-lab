#include <stdio.h>

int main() {
    char str[1000];

    scanf("%s", str);

    printf("%s", str);
    int cnt =0;


for (int i = 0; str[i] != '\0'; i++) {
    cnt++;
}


    printf("%d",cnt);

    return 0;
}