#include <stdio.h>
int main()
{
    int a, b, maxday=0, count=0;
    for (int i = 0; i < 7; i++)
    {
        scanf("%d %d", &a, &b);
        if (a + b > 8)
        {
            if (count < a + b)
            {
                count = a + b;
                maxday = i + 1;
            }
        }
    }
    printf("%d",maxday);
    return 0;
}