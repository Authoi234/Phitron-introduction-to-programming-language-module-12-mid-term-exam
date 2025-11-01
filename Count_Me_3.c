#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        char str[10001];
        scanf("%s", str);
        int capCnt = 0, smlCnt = 0, dgtCnt = 0;
        for (int j = 0; str[j] != '\0'; j++)
        {
            if ( '0' <= str[j] && str[j] <= '9')
            {
                dgtCnt++;
            }
            if ( 'A' <= str[j] && str[j] <= 'Z')
            {
                capCnt++;
            }
            if ( 'a' <= str[j] && str[j] <= 'z')
            {
                smlCnt++;
            }
        }
        printf("%d %d %d\n", capCnt, smlCnt, dgtCnt);
    }
    return 0;
}