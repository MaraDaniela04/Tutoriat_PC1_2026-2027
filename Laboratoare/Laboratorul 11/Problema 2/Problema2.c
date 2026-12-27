#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>

int aparitii(int x, int n, ...)
{
    int i, nr = 0;
    va_list ls;
    va_start(ls, x);
    for(i = 0; i < n; i++)
    {
        if (va_arg(ls, int)==x)
            nr++;
    }
    va_end(ls);
    return nr;
}

int main()
{
    int x, i, nr;
    scanf("%d", &x);
    nr=aparitii(x, 4, 1, 3, 3, 5);
    printf("%d \n", nr);

    if ((nr = aparitii(4, 4, 4, 7, 13, 8) != 1) ||
        (nr = aparitii(7, 4, 4, 7, 13, 8) != 1) ||
        (nr = aparitii(13, 4, 4, 7, 13, 8) != 1) ||
        (nr = aparitii(8, 4, 4, 7, 13, 8) != 1))
            printf("Numerele nu sunt distincte");
    else
        printf("Numerele sunt distincte");
}
