#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    long long int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%lld", &a[i]);
    }

    int dvsbl_by_2_cnt = 0;
    int dvsbl_by_3_cnt = 0;

    for(int i = 0; i < n; i++) {
        if(a[i] % 2 == 0) {
            dvsbl_by_2_cnt++;
        } else if (a[i] % 3 == 0) {
            dvsbl_by_3_cnt++;
        }
    }
    
    printf("%d %d\n", dvsbl_by_2_cnt, dvsbl_by_3_cnt);
    
    return 0;
}