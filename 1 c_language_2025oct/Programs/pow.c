#include <stdio.h>

int main() {
    long long x,x1;
    printf("performing .... \n");
        printf("Enter any Numeric value : \nEnter any Numeric value : \t");
        scanf("%lld %lld", &x, &x1);
        int res = 1;
        for (int i = 0; i < x1; i++)
        {
            res = res * x;
        }
        printf("%lld to the power %lld is %lld", x, x1, res);
    return 0;
}