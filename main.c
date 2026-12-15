#include <stdio.h>

int main(void)
{
    int a, b, c;
    int *p, *q, *r;

    /* ポインタに各変数のアドレスを代入する */
    p = &a;
    q = &b;
    r = &c;

    /* ポインタを使って整数を入力する */
    scanf("%d", p);

    /* ポインタを使って計算する */
    *q = 5;
    *r = *p + *q;

    /* 計算結果を表示する */
    printf("%d,%d,%d", a, b, c);

    return 0;
}