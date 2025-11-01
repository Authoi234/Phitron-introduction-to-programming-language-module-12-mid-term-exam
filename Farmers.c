#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    for(int i = 0; i < n; i++){
        int farmers_number_1 , farmers_number_2, days_of_farmers_number_1;
        scanf("%d %d %d", &farmers_number_1, &farmers_number_2, &days_of_farmers_number_1);

        int x = days_of_farmers_number_1 - ((farmers_number_1 * days_of_farmers_number_1) / (farmers_number_1 + farmers_number_2));
        printf("%d\n", x);
    }

    return 0;
}