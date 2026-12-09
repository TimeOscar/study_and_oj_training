#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    

//     for (int i = 2; i < n; i++)
//     {
//         int temp = i * 2;
//         while (temp < n)
//         {
//             not_prime[temp] = 1;
//             temp += i;
//         }
//     }
//     //素数筛写法
//     for (int i = 2; i *i< n; i++)
//     {
//         if (not_prime[i] == 0)
//         {
//             if (n % i == 0)
//             {
//                 if (i > n / i)
//                 {
//                     printf("%d", i);
//                 }
//                 else
//                 {
//                     printf("%d", n / i);
//                 }
//                 break;
//             }
//         }
//     }
for (int i = 0; i *i< n; i++)
{
    if (n%i==0)
    {
        printf("%d",n/i);
    }
    break;
}


}


//这个题想复杂了，用不上筛法