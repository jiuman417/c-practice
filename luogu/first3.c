#include <stdio.h>
typedef __int128 i128;
int n,m;
int a[85][85];   //原矩阵
i128 f[85][85];  //当前剩余a[l.r]
i128 pw[85];     //pw[k]=2*k;幂次方
void print128(i128 x){
    if(x==0){
        putchar('0');
        return;
    }
    if(x<0){
        putchar('-');
        x=-x;
    }
    char s[50];
    int top=0;
    while(x>0){
        s[top++]=(char)('0'+(int)(x%10));
        x/=10;
    }
    while(top>0){
        putchar(s[--top]);
    }
}
int main(){
    scanf("%d %d",&n,&m);
    for(int i=0;i<n;i++)
    for(int j=0;j<m;j++)
    scanf("%d",&a[i][j]);

    pw[0]=1;
    for(int k=1;k<=m;k++)
    pw[k]=pw[k-1]*2;

    i128 ans=0;
    for(int row=0;row<n;row++){           //每一行独立计算
        for(int len=1;len<=m;len++){      //区间dp长度从小到大计算
            int k=m-len+1;                //剩余len个数
            for(int l=0;l+len-1<m;l++){
                int r=l+len-1;
                if(len==1){
                    f[l][r]=pw[k]*a[row][l]; //只剩一个数
                }
                else{
                    i128 takeleft=pw[k]*a[row][l]+f[l+1][r];
                    i128 takeright=pw[k]*a[row][r]+f[l][r-1];
                    f[l][r]=takeleft>takeright? takeleft:takeright;
                }
            }
        }
        ans+=f[0][m-1];
    }
    print128(ans);
    putchar('\n');
    return 0;
}