#include<stdio.h>
int main()
{
    char s[10001];
    scanf("%s", s);
    
    int cnt[26] = {0};

    for(int i = 0; s[i] != '\0'; i++){
        cnt[s[i] - 'a']++;
    }

    for(int i = 0; i < 26; i++){
        if (  cnt[i] == 0 ){
            continue;
        }
        printf("%c - %d\n", 'a' + i, cnt[i]);
    }

    return 0;
}