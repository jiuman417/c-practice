#include <stdio.h>
#define INF 1000000000
int a[55][55];
int dp[105][55][55];
int main(void){
    int m,n;
    scanf("%d %d",&m,&n);
    for(int i=1;i<=m;i++)
    for(int j=1;j<=n;j++)
    scanf("%d",&a[i][j]);
    //全部先设为"到不了"
    for(int s=0;s<=m+n;s++)
    for(int i=0;i<=m;i++)
    for(int k=0;k<=m;k++)
    dp[s][i][k]=-INF;
    dp[2][1][1]=a[1][1];//起点：两条路都在(1,1)
    for(int s=3;s<=m+n;s++){
        for(int i1=1;i1<=m;i1++){
            int j1=s-i1;
            if(j1<1||j1>n) continue;//两条路走到同一格：中途不允许，终点可以
            for(int i2=1;i2<=m;i2++){
                int j2=s-i2;
                if(j2<1||j2>n) continue;
                if(i1==i2 && s!=m+n) continue;
                int best=dp[s-1][i1-1][i2-1];//上一步的4中来源，取最大
                if(dp[s-1][i1-1][i2]>best) best=dp[s-1][i1-1][i2];
                if(dp[s-1][i1][i2-1]>best) best=dp[s-1][i1][i2-1];
                if(dp[s-1][i1][i2]>best) best=dp[s-1][i1][i2];
                if(best<=-INF/2) continue;//这个状态到不了
                int add=a[i1][j1];
                if(i1!=i2) add+=a[i2][j2];//同一格只加一次
                dp[s][i1][i2]=best+add;
            }
        }
    }
    printf("%d\n",dp[m+n][m][m]);
    return 0;
}