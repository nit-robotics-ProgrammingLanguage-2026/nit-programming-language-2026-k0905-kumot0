
#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];
    int len;
    char temp;
    char *left;
    char *right;

    scanf("%99s", str);
    len = strlen(str);

    /* 先頭と末尾を指すポインタを設定する */
    left = str;
    right = str + len - 1;

    /* ポインタを移動しながら文字を交換する */
    while (left < right)
    {
        temp = *left;
        *left = *right;
        *right = temp;

        left++;
        right--;
    }

    printf("%s", str);

    return 0;
}
