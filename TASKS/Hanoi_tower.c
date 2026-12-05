#include <stdio.h>
void han(int n, char A, char B, char C)
{
    if (n == 0)
        return;
    han(n - 1, A, C, B);
    printf("%c->%c\n", A, C);
    han(n - 1, B, A, C);
}
int main()
{
    int n;
    char A='A', B='B', C='C';
    scanf("%d", &n);
    han(n, A, B, C);
    return 0;
}
