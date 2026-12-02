#include <stdio.h>
//practice test q
int main()
{
    int a, b, c, d, e, unique;

    printf("Enter 5 integers: ");
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    unique = a ^ b ^ c ^ d ^ e;

    printf("Unique number = %d\n", unique);

    return 0;
}
