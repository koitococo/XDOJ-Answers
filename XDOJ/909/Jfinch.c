#include<stdio.h>
int main(void)
{
    int cmax =0,rmax = 0;
    scanf("%d %d",&rmax,&cmax);
    int arr[105][105];//我以后再也不用变长数组了，变长数组不自动清零qwq
    for(int r = 0;r<rmax;r++)
    {
        for(int c= 0;c<cmax;c++)
        {
            scanf("%d",&arr[r][c]);
        }
    }
    int dc[4] = {1,0,-1,0};//0不动，1向右，-1向左
    int dr[4] = {0,1,0,-1};//0不动，1向下，-1向上
    int c = 0,r = 0,k = 0;//k=0向右，k=1向下，k=2向左，k=3向上；
    int comp[105][105] = {0};//没走标记为0
    for(int step = 0;step<rmax*cmax;step++)
    {
        printf("%d ",arr[r][c]);
        comp[r][c] = 1;//走了以后标记为1
        int nc = c +dc[k],nr = r +dr[k];//试探一步
        if(nc<0||nc>=cmax||nr<0||nr>=rmax||comp[nr][nc] == 1)
        {//越界或者走了已经走过的（先判断越界再判断是否走过）
            k = (k+1)%4;//会不断重复k=0，1，2，3，0，1，2，3
            nc = c +dc[k],nr = r +dr[k];//改方向（顺时针改）
        }
        c = nc;r = nr;//确实走了一步
    }
    
    return 0;

}