#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int s, x, n;
        scanf("%d %d %d", &n, &s, &x);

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