#include <stdio.h>

int main()
{
    int t;
    printf("Enter the number of test: ");
    scanf("%d", &t);

    while (t--)
    {
        int s, x, n;
        printf("Enter n (array size): ");
        scanf("%d", &n);

        printf("Enter s (target sum): ");
        scanf("%d", &s);

        printf("Enter x (value to add): ");
        scanf("%d", &x);

        int sum = 0;

        for (int i = 0; i < n; i++)
        {
            int a;
            scanf("%d", &a);
            sum = sum + a;
        }

        if (s >= sum && (s - sum) % x == 0)
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
    }

    return 0;
}
