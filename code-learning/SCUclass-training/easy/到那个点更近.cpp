#include<stdio.h>
#include<math.h>
int main(){
    int a[3],b[3],c[3];
    scanf("%d %d %d %d",&a[0],&a[1],&b[0],&b[1]);
    scanf("%d %d",&c[0],&c[1]);
    for (int i = 0; i < 1; i++)
    {int pa,pb;
        pa=(a[i]-c[i])*(a[i]-c[i])+(a[i+1]-c[i+1])*(a[i+1]-c[i+1]);
        pb=(b[i]-c[i])*(b[i]-c[i])+(b[i+1]-c[i+1])*(b[i+1]-c[i+1]);
        if (pa>pb)
        {
            printf("B");
        }if (pa<pb)
        {
            printf("A");
        }if (pa==pb)
        {
            printf("E");
        }
    }
    
}