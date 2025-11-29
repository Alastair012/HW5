#include <stdio.h>

void stringReverse(const char str[])
{
    if (*str == '\0')
        return;


    stringReverse(str + 1);

    putchar(*str);
}

int main(void)
{
    char s[100];

    printf("輸入字串：");
    fgets(s, sizeof(s), stdin);

    printf("反向輸出：");
    stringReverse(s);

    return 0;
}

