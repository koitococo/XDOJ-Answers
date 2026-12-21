#include<stdio.h>
int main()
{
    int arr[100][100] = {0};
    int cmax = 0,rmax = 0;
    scanf("%d %d",&rmax,&cmax);
    int dr[2] = {1,-1};
    int c = 0,r = 0,s = 0;
    for(int step = 0;step<rmax*cmax;step++)
    {
        arr[r][c] = step+1;
        int nr = r + dr[s];
        if(nr>=rmax||nr<0)
        {
            s = 1-s;
            c++;
        }
        else
        {
            r = nr;
        }
    }
    
    for(int mr = 0;mr<rmax;mr++)
    {
        for(int mc = 0;mc<cmax;mc++)
        {
            printf("%d ",arr[mr][mc]);
        }
        printf("\n");
    }
}