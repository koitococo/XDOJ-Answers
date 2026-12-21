#include<stdio.h>
#include<string.h>
int sum_a(char *);
long sum_b(char *);
int main(void)
{
    int n = 0;
    scanf("%d",&n);
    char arr[51][11] = {0};
    for(int i = 0;i<n;i++)
    {
        scanf("%s",arr[i]);
    }
    char * p = &arr[0][0];
    for(int i = 1;i<n;i++)
    {
        if(sum_a(&arr[i][0])>sum_a(p))
        {
            p = &arr[i][0];
        }
        else if(sum_a(&arr[i][0])==sum_a(p)&&sum_b(&arr[i][0])>sum_b(p))
        {
            p = &arr[i][0];
        }

    }
            puts(p);
            return 0;
}
int sum_a(char * q)
{
    int sum = 0;
    for(int i = 0;i<(int)strlen(q);i++)
    {
        sum+=*(q+i)-'0';
    }

    return sum;
}
long sum_b(char *q)
{
    long v = 0;
    for (int i = 0; q[i] != '\0'; i++)
    {
        v = v * 10 + (q[i] - '0');              
    }
    return v;
}

