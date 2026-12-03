#include<bits/stdc++.h>
using namespace std;
long long read()
{
    long long x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-')  f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
void wit(long long x)
{
    if(x>=10)   wit(x/10);
    putchar(x%10+'0');
    return ;
}
void write(long long x,bool huanhang)
{
    if(x<0)
    {
        putchar('-');
        x=-x;
    }
    wit(x);
    if(huanhang)    putchar('\n');
    else putchar(' ');
}

const long long mod=1e9+7;
long long ksm(long long x,long long p)
{
    long long lin=x,ans=1;
    while(p)
    {
        if(p&1) ans=ans*lin%mod;
        lin=lin*lin%mod;
        p>>=1;
    }
    return ans;
}


const int N=5e3+7;
long long n,p,a[N],pre[N][N];
long long dp[N][N];//di i wei wei j shi fu he tiao jian de ge sum
void deal_1()
{

    return ;
}
void deal()
{
    n=read();p=read();
    for(int i=1;i<=n;i++)   a[i]=read();
    /*if(p!=1)
    {
        deal_1();
        return ;
    }*/
    for(int i=1;i<=n;i++)   dp[1][i]=1;
    for(int i=1;i<=n;i++)   pre[1][i]=(pre[1][i-1]+dp[1][i])%mod;
    for(int i=2;i<=n;i++)//change i
    {
        if(a[i]==0)
        {
            dp[i][0]=(dp[i][0]+pre[i-1][i]-pre[i-2][i])%mod;
        }
        for(int j=1;j<i;j++)
        {
            dp[i][j]=(pre[i-1][i-1]-pre[j-1][i-1]+mod)%mod;
        }
        for(int j=i;j<=n;j++)
        {
            dp[i][j]=(pre[i-1][i-1]-pre[i-2][i-1]+mod)%mod;
        }
        dp[i][a[i]]++;
        pre[i][0]=(pre[i-1][0]+dp[i][0])%mod;
        for(int j=1;j<=n;j++)
        {
            pre[i][j]=(pre[i-1][j]+pre[i][j-1]+dp[i][j]-pre[i-1][j-1]+mod)%mod;
        }
    }
    /*for(int i=0;i<=n;i++)
    {
        for(int j=0;j<=n;j++)
        {
            cout<<dp[i][j]<<' ';
        }cout<<endl;
    }
    for(int i=0;i<=n;i++)
    {
        for(int j=0;j<=n;j++)
        {
            cout<<pre[i][j]<<' ';
        }cout<<endl;
    }*/
    write(pre[n][n]-pre[n-1][n],1);
    return ;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    read();
    int T=read();
    while(T--)  deal();
    return 0;
}
