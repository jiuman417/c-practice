#include <stdio.h>
#define LL long long
LL int dp[21][21];//控制棋盘累加数
int a[21][21];//定义被马控制的格子

int main(void){
    int n,m,i2,j2;
    scanf("%d %d %d %d",&n,&m,&i2,&j2);
    int dx[8]={-2,-2,-1,-1,1,1,2,2};
    int dy[8]={-1,1,-2,2,-2,2,-1,1};
    a[i2][j2]=1;
    for(int k=0;k<8;k++){
        int x=i2+dx[k],y=j2+dy[k];
        if(x>=0&&x<=n&&y>=0&&y<=m)
        a[x][y]=1;
    }
    dp[0][0]=1;
    for(int i=0;i<=n;i++){
        for(int j=0;j<=m;j++){
            if(i==0&&j==0) continue;
            if(a[i][j]){   //如果被马控制，则之前这条路线累加作废
                dp[i][j]=0;
                continue;
            }
            if(i>0) dp[i][j]+=dp[i-1][j];
            if(j>0) dp[i][j]+=dp[i][j-1];
        }
    }
    printf("%lld\n",dp[n][m]);
    return 0;
}